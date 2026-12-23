/*
 * LumeNote
 *
 * PDF Document Export Abstraction Interface
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include <memory>  // for unique_ptr

#include "PdfExportBackend.h"

class Document;
class ProgressListener;
class XojPdfExport;

class XojPdfExportFactory {
private:
    XojPdfExportFactory();
    ~XojPdfExportFactory();

public:
    static std::unique_ptr<XojPdfExport> createExport(const Document* doc, ProgressListener* listener,
                                                      PdfExportBackend backend = PdfExportBackend::DEFAULT);
};
