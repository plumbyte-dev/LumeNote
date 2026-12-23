/*
 * LumeNote
 *
 * A job to export PDF
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include "BaseExportJob.h"  // for BaseExportJob
#include "filesystem.h"     // for path

class Control;

class PdfExportJob: public BaseExportJob {
public:
    PdfExportJob(Control* control, fs::path filepath);

protected:
    ~PdfExportJob() override;

public:
    void run() override;
};
