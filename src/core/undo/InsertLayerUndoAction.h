/*
 * LumeNote
 *
 * Undo action for insert  layer
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

#include <string>  // for string

#include "model/Layer.h"    // for Layer, Layer::Index
#include "model/PageRef.h"  // for PageRef

#include "UndoAction.h"  // for UndoAction

class LayerController;
class Control;

class InsertLayerUndoAction: public UndoAction {
public:
    InsertLayerUndoAction(LayerController* layerController, const PageRef& page, Layer* layer,
                          Layer::Index layerPosition);
    ~InsertLayerUndoAction() override;

public:
    bool undo(Control* control) override;
    bool redo(Control* control) override;

    std::string getText() override;

private:
    Layer::Index layerPosition;
    LayerController* layerController;
    Layer* layer;
};
