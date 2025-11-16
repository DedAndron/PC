#pragma once

#include "Mouse.h"
#include "Keyboard.h"
#include "Processor.h"
#include "RAM.h"
#include "WebCamera.h"

class PC {
private:
    Mouse mouse;
    Keyboard keyboard;
    Processor cpu;
    RAM ram;
    WebCamera* camera;

public:
    PC(const Mouse&, const Keyboard&, const Processor&, const RAM&, WebCamera* cam);
    void show() const;
};
