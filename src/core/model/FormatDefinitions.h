/*
 * LumeNote
 *
 * Abstract gui class, which loads the glade objcts
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

typedef struct {
    const char* name;
    const double scale;
} FormatUnits;

extern const FormatUnits XOJ_UNITS[];
extern const int XOJ_UNIT_COUNT;
