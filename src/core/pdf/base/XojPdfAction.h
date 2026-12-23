/*
 * LumeNote
 *
 * PDF Action Abstraction Interface
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include <string>  // for string
#include <memory>
#include <vector>

#include "model/LinkDestination.h"  // for XojLinkDest


class XojPdfAction {
public:
    XojPdfAction();
    virtual ~XojPdfAction();

public:
    virtual std::shared_ptr<const LinkDestination> getDestination() = 0;
    virtual std::string getTitle() = 0;

private:
};
