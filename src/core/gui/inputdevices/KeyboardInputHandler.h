/*
 * LumeNote
 *
 * [Header description]
 *
 * @author LumeNote Team
 * https://github.com/plumbyte-dev/LumeNote
 *
 * @license GNU GPLv2 or later
 */

#pragma once

class InputContext;
struct KeyEvent;

class KeyboardInputHandler {
private:
public:
    explicit KeyboardInputHandler(InputContext* inputContext);
    ~KeyboardInputHandler();
    bool keyPressed(const KeyEvent& e) const;
    bool keyReleased(const KeyEvent& e) const;

private:
    InputContext* inputContext;
};
