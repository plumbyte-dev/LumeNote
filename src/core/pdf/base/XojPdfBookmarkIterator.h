/*
 * LumeNote
 *
 * PDF Bookmark iterator interface
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once


class XojPdfAction;

class XojPdfBookmarkIterator {
public:
    XojPdfBookmarkIterator();
    virtual ~XojPdfBookmarkIterator();

public:
    virtual bool next() = 0;
    virtual bool isOpen() = 0;
    virtual XojPdfBookmarkIterator* getChildIter() = 0;
    virtual XojPdfAction* getAction() = 0;

private:
};
