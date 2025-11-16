#include "PC.h"
#include <iostream>

PC::PC(const Mouse& m, const Keyboard& k, const Processor& p, const RAM& r, WebCamera* cam)
    : mouse(m), keyboard(k), cpu(p), ram(r), camera(cam) {
}

void PC::show() const {
    cout << "--- PC Specification ---" << endl;
    mouse.show();
    keyboard.show();
    cpu.show();
    ram.show();

    if (camera != nullptr)
        camera->show();
    else
        cout << "No camera connected" << endl;
}
