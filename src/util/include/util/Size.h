/*
 * LumeNote
 *
 * A rectangular size
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

namespace xoj::util {
template <class T>
struct Size {
    constexpr bool operator==(const Size<T>&) const = default;
    T width{};
    T height{};
};
}  // namespace xoj::util
