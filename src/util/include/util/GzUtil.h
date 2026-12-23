/*
 * LumeNote
 *
 * Gzip Helper
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include <string>  // for string

#include <zlib.h>  // for gzFile

#include "filesystem.h"  // for path

class GzUtil {
private:
    GzUtil();
    virtual ~GzUtil();

public:
    static gzFile openPath(const fs::path& path, const std::string& flags);
};
