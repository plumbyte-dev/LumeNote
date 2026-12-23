/*
 * LumeNote
 *
 * Hex encoded serialized stream
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include "ObjectEncoding.h"

class HexObjectEncoding: public ObjectEncoding {
public:
    HexObjectEncoding();
    ~HexObjectEncoding() override;

public:
    void addData(const void* data, size_t len) override;

private:
};
