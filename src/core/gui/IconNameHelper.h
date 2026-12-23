/*
 * LumeNote
 *
 * Helper which allows to switch between LumeNote icons and stock icons
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */
#pragma once

#include <string>

class Settings;

class IconNameHelper final {

public:
    IconNameHelper(Settings* settings);

protected:
    const Settings* settings;

public:
    std::string iconName(const char* icon) const;
};
