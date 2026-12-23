cmake_minimum_required(VERSION 3.13)
cmake_policy(VERSION 3.13)

# Todo: add to target by generator expression


##############################
# xoj default option target
##############################

add_library(defaults INTERFACE)
target_include_directories(defaults INTERFACE ${PROJECT_BINARY_DIR}/src)
add_library(xoj::defaults ALIAS defaults)
if (MSVC) # clang-cl.exe, cl.exe
  target_compile_definitions(defaults INTERFACE NOMINMAX WIN32_LEAN_AND_MEAN)
  target_compile_options(defaults INTERFACE -utf-8)
else(MSVC) # gnu clang with gnu driver, 
  target_compile_options(defaults INTERFACE -Wall -Wreturn-type -Wuninitialized -Wunused-value -Wunused-variable -Wconversion)
endif ()
# Todo (support-v3.10): guard this variable with cmake_dependent_option for CMake 3.10, and NOT(GCC)
# then downgrade cmake_minimum_required to CMake 3.10
if (DEV_ENABLE_GCOV)
  target_compile_options(defaults INTERFACE --coverage)
  target_link_options(defaults INTERFACE --coverage) #cmake v3.13
endif (DEV_ENABLE_GCOV)

##############################
# util
##############################

add_subdirectory(util)

##############################
# lumenote-core
##############################

add_subdirectory(core)

##############################
# lumenote-wrapper: catches crashes
##############################

# The crash dialog's ui file is stored as gresource to make sure the wrapper is standalone
find_program(GLIB_COMPILE_RESOURCES NAMES glib-compile-resources REQUIRED)

set(LUMENOTE_WRAPPER_GRESOURCE_C   lumenote-wrapper.gresource.c)
set(LUMENOTE_WRAPPER_GRESOURCE_XML exe/lumenote-wrapper.gresource.xml)

add_custom_command(
    OUTPUT ${LUMENOTE_WRAPPER_GRESOURCE_C}
    WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
    COMMAND ${GLIB_COMPILE_RESOURCES}
    ARGS
        --generate-source
        --sourcedir=${CMAKE_SOURCE_DIR}
        --target=${CMAKE_CURRENT_BINARY_DIR}/${LUMENOTE_WRAPPER_GRESOURCE_C}
        ${LUMENOTE_WRAPPER_GRESOURCE_XML}
    VERBATIM
    MAIN_DEPENDENCY ${LUMENOTE_WRAPPER_GRESOURCE_XML}
    DEPENDS
        ${CMAKE_SOURCE_DIR}/ui/crashDialog.glade
)

add_custom_target(
    lumenote-wrapper-resource
    DEPENDS ${CMAKE_CURRENT_BINARY_DIR}/${LUMENOTE_WRAPPER_GRESOURCE_C}
)

add_executable(lumenote-wrapper exe/LumeNote-wrapper.cpp ${CMAKE_CURRENT_BINARY_DIR}/${LUMENOTE_WRAPPER_GRESOURCE_C})
set_source_files_properties(
    ${CMAKE_CURRENT_BINARY_DIR}/${LUMENOTE_WRAPPER_GRESOURCE_C}
    PROPERTIES GENERATED TRUE
)

add_dependencies(lumenote-wrapper lumenote-wrapper-resource)
target_link_libraries(lumenote-wrapper
        PUBLIC xoj::defaults xoj::util xoj::external_modules)
set_target_properties(lumenote-wrapper PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
        MACOSX_BUNDLE $<IF:$<PLATFORM_ID:Darwin>,TRUE,${CMAKE_MACOSX_BUNDLE}>
        WIN32_EXECUTABLE $<IF:$<PLATFORM_ID:Windows>,TRUE,${CMAKE_WIN32_EXECUTABLE}>
        )
target_include_directories(lumenote-wrapper PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")


##############################
# lumenote main program
##############################

add_executable(lumenote exe/LumeNote.cpp)
target_link_libraries(lumenote PRIVATE xoj::core xoj::util)
set_target_properties(lumenote PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}"
        MACOSX_BUNDLE $<IF:$<PLATFORM_ID:Darwin>,TRUE,${CMAKE_MACOSX_BUNDLE}>
        WIN32_EXECUTABLE $<IF:$<PLATFORM_ID:Windows>,TRUE,${CMAKE_WIN32_EXECUTABLE}>
        )
if (WIN32)
  # Make sure Windows executable has all symbols
  target_link_options(lumenote PRIVATE "-Wl,--export-all-symbols")
endif()

###############################
# Generate icons
# Todo(fabian): move this into an own windows specific cmake script
# e.g. exe/win32/CMakeLists.txt
###############################

###############################
# Add MacOS specific files
# Todo(Roland): consider moving this into an own MacOS specific cmake script
# e.g. exe/macos/CMakeLists.txt
##############################

if (APPLE)
  # MacOS specific source files
  file (GLOB lumenote-sources-osx exe/osx/*.cpp exe/osx/*.h)
  target_sources(lumenote PRIVATE ${lumenote-sources-osx})
  target_include_directories(lumenote PRIVATE exe)
endif()

if (WIN32)
  # generate .ico from .png
  find_package(ImageMagick REQUIRED COMPONENTS magick)
  set (ICON_SIZES 16 32 48 256)
  foreach (SIZE IN LISTS ICON_SIZES)
    set (RESIZED_ICON ${PROJECT_BINARY_DIR}/lumenote-icon-${SIZE}.png)
    add_custom_command (
                OUTPUT ${RESIZED_ICON}
                COMMAND rsvg-convert ${PROJECT_SOURCE_DIR}/ui/pixmaps/com.github.lumenote.lumenote.svg --width=${SIZE} --height=${SIZE} -o ${RESIZED_ICON}
	)
  set (ICON_DEPS ${ICON_DEPS} ${RESIZED_ICON})
  unset (RESIZED_ICON)
  endforeach()
  add_custom_command (
    OUTPUT ${CMAKE_CURRENT_BINARY_DIR}/win32/lumenote.ico
                COMMAND magick ${ICON_DEPS} ${CMAKE_CURRENT_BINARY_DIR}/win32/lumenote.ico
                DEPENDS ${ICON_DEPS}
  )
  unset(ICON_SIZES)
  unset(ICON_DEPS)
  add_custom_target(lumenote_icon DEPENDS ${CMAKE_CURRENT_BINARY_DIR}/win32/lumenote.ico)
  add_dependencies(lumenote lumenote_icon)
  add_dependencies(lumenote-wrapper lumenote_icon)
  
  # windows specific source files
  target_sources(lumenote PRIVATE exe/win32/console.cpp)
  target_sources(lumenote-wrapper PRIVATE exe/win32/console.cpp)
  if (MSVC)
    target_sources(lumenote PRIVATE exe/win32/gui_main.cpp)
    target_sources(lumenote-wrapper PRIVATE exe/win32/gui_main.cpp)
  endif()
  
  # windows specific appinfo
  if(NOT MSVC)
    set(CMAKE_RC_COMPILE_OBJECT "<CMAKE_RC_COMPILER> -O coff -i <SOURCE> -o <OBJECT>")
    set(CMAKE_RC_COMPILER_INIT windres)
  endif()
  enable_language(RC)

  configure_file(exe/win32/xpp.rc.in ${CMAKE_CURRENT_BINARY_DIR}/win32/xpp.rc)
  target_sources(lumenote PRIVATE ${CMAKE_CURRENT_BINARY_DIR}/win32/xpp.rc)
  target_sources(lumenote-wrapper PRIVATE ${CMAKE_CURRENT_BINARY_DIR}/win32/xpp.rc)
endif ()
# Until here
################################

install(TARGETS lumenote-wrapper
        RUNTIME DESTINATION bin
        COMPONENT lumenote-wrapper
        )
install(TARGETS lumenote
        RUNTIME DESTINATION bin
        COMPONENT lumenote
        )

add_subdirectory(xoj-preview-extractor)
