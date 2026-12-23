/*
 * LumeNote
 *
 * Zoom change listener
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

class ZoomListener {
public:
    virtual void zoomChanged() = 0;
    virtual void zoomRangeValuesChanged();

    virtual ~ZoomListener();
};
