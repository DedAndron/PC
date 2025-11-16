#include "Keyboard.h"
#include <iostream>

Keyboard::Keyboard() : brand("NoBrand"), rgb(false), type("membrane") {}

Keyboard::Keyboard(string brand, bool rgb, string type)
    : brand(brand), rgb(rgb), type(type) {
}

void Keyboard::show() const {
    cout << "Keyboard: " << brand << ", RGB: "
        << (rgb ? "Yes" : "No") << ", Type: " << type << endl;
}
