/*
 * LumeNote
 *
 * LumeNote widget which is the "View" widget
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include <memory>  // for unique_ptr

#include <glib-object.h>  // for G_TYPE_CHECK_INSTANCE_CAST, G_TYPE_C...
#include <glib.h>         // for G_BEGIN_DECLS, G_END_DECLS
#include <gtk/gtk.h>      // for GtkWidget, GtkWidgetClass

namespace xoj::util {
template <class T>
class Rectangle;
}  // namespace xoj::util
struct _GtkLumeNote;
struct _GtkLumeNoteClass;

G_BEGIN_DECLS

#define GTK_LUMENOTE(obj) G_TYPE_CHECK_INSTANCE_CAST(obj, gtk_lumenote_get_type(), GtkLumeNote)
#define GTK_LUMENOTE_CLASS(klass) GTK_CHECK_CLASS_CAST(klass, gtk_lumenote_get_type(), GtkLumeNoteClass)
#define GTK_IS_LUMENOTE(obj) G_TYPE_CHECK_INSTANCE_TYPE(obj, gtk_lumenote_get_type())

class EditSelection;
class Layout;
class XojPageView;
class ScrollHandling;
class LumeNoteView;
class InputContext;


typedef struct _GtkLumeNote GtkLumeNote;
typedef struct _GtkLumeNoteClass GtkLumeNoteClass;

struct _GtkLumeNote {
    GtkWidget widget;

    /**
     * The view class
     */
    LumeNoteView* view;

    /**
     * Scrollbars
     */
    ScrollHandling* scrollHandling;


    Layout* layout;


    /**
     * Selected content, if any
     */
    EditSelection* selection;

    /**
     * Input handling
     */
    InputContext* input = nullptr;

    GtkAdjustment* vadjustment;
    GtkAdjustment* hadjustment;
    GtkScrollablePolicy hscroll_policy;
    GtkScrollablePolicy vscroll_policy;
};

struct _GtkLumeNoteClass {
    GtkWidgetClass parent_class;
};

GType gtk_lumenote_get_type();

GtkWidget* gtk_lumenote_new(LumeNoteView* view, InputContext* inputContext, GtkAdjustment* vadj, GtkAdjustment* hadj);

Layout* gtk_lumenote_get_layout(GtkWidget* widget);

void gtk_lumenote_scroll_relative(GtkWidget* widget, double x, double y);

/// The given area is in Layout pixel-coordinates
void gtk_lumenote_repaint_area(GtkWidget* widget, int x1, int y1, int x2, int y2);

xoj::util::Rectangle<double>* gtk_lumenote_get_visible_area(GtkWidget* widget, const XojPageView* p);

G_END_DECLS
