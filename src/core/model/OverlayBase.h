/*
 * LumeNote
 *
 *
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

/**
 * Empty base class for overlays: anything that is drawn over a document, but not in the document
 *  (e.g. active tools, selections, search results highlighting...).
 *
 * This class is only used for pointer comparison.
 */
class OverlayBase {
public:
    virtual ~OverlayBase() = default;
};
