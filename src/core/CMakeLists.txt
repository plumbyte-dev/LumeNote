cmake_minimum_required(VERSION 3.12)
cmake_policy(VERSION 3.12)

file(GLOB_RECURSE lumenote_sources *.cpp *.h)

if(NOT ENABLE_AUDIO)
    list(FILTER lumenote_sources EXCLUDE REGEX "${PROJECT_SOURCE_DIR}/src/core/audio/.*" )
    list(FILTER lumenote_sources EXCLUDE REGEX "${PROJECT_SOURCE_DIR}/src/core/control/AudioController.cpp" )
endif()
set(lumenote_include_dirs "${CMAKE_CURRENT_SOURCE_DIR}")

add_library(lumenote-core STATIC ${lumenote_sources})
target_compile_features(lumenote-core PUBLIC ${PROJECT_CXX_FEATURES})
target_compile_features(lumenote-core PUBLIC cxx_std_20)
target_link_libraries(lumenote-core
        PRIVATE xoj::util ${lumenote_LDFLAGS}
        PUBLIC xoj::defaults xoj::external_modules
        )
target_include_directories(lumenote-core PUBLIC ${lumenote_include_dirs})
add_library(xoj::core ALIAS lumenote-core)
