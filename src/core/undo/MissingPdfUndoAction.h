/*
 * LumeNote
 *
 * Undo action for replacing a missing PDF file
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include "UndoAction.h"  // for UndoAction
#include "filesystem.h"  // for path

class Control;

class MissingPdfUndoAction: public UndoAction {
public:
    MissingPdfUndoAction(const fs::path& oldFilepath, bool oldAttachPdf);
    ~MissingPdfUndoAction() override;

public:
    bool undo(Control* control) override;
    bool redo(Control* control) override;

    std::string getText() override;

private:
    fs::path filepath;
    bool attachPdf;
};
