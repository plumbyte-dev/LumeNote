/*
 * LumeNote
 *
 * A page reference, should only allocated on the stack
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */
#pragma once

#include <memory>

class XojPage;

using PageRef = std::shared_ptr<XojPage>;
using ConstPageRef = std::shared_ptr<const XojPage>;
