/*
 * LumeNote
 *
 * Sidebar preview layout
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

class SidebarPreviewBase;

class SidebarLayout {
public:
    SidebarLayout() = delete;
    ~SidebarLayout() = delete;

public:
    /**
     * Layouts the sidebar
     */
    static void layout(SidebarPreviewBase* sidebar);

private:
};
