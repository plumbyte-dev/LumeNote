/*
 * LumeNote
 *
 * Error handler, prints a stacktrace if LumeNote crashes
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

class Document;
void setEmergencyDocument(const Document* doc);
void installCrashHandlers();
void emergencySave();
