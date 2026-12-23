/*
 * LumeNote
 *
 * Prints a Stacktrace
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include <iostream>

#include "filesystem.h"

class Stacktrace final {
private:
    Stacktrace();
    ~Stacktrace();

public:
    static void printStacktrace();
    static void printStacktrace(std::ostream& stream);
};
