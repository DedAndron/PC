#include "Mouse.h"
#include <iostream>

Mouse::Mouse() : brand("NoBrand"), dpi(800), isWireless(false) {}

Mouse::Mouse(string brand, int dpi, bool isWireless)
    : brand(brand), dpi(dpi), isWireless(isWireless) {
}

void Mouse::show() const {
    cout << "Mouse: " << brand << ", DPI: " << dpi
        << ", Wireless: " << (isWireless ? "Yes" : "No") << endl;
}
