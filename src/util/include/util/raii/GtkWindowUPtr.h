/*
 * LumeNote
 *
 * RAII wrappers for C library classes
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include <memory>

#include <gtk/gtk.h>

#include "util/gtk4_helper.h"

namespace xoj::util {

inline namespace raii {
namespace specialization {
struct GtkWindowDeleter {
    void operator()(GtkWindow* w) {
        if (w) {
            gtk_window_destroy(w);
        }
    }
};
struct GtkNativeDialogDeleter {
    void operator()(GtkNativeDialog* w) {
        if (w) {
            gtk_native_dialog_destroy(w);
        }
    }
};
};  // namespace specialization
using GtkWindowUPtr = std::unique_ptr<GtkWindow, specialization::GtkWindowDeleter>;
using GtkNativeDialogUPtr = std::unique_ptr<GtkNativeDialog, specialization::GtkNativeDialogDeleter>;


};  // namespace raii
};  // namespace xoj::util
