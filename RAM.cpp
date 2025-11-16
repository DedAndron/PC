#include "RAM.h"
#include <iostream>

RAM::RAM() : sizeGB(4), type("DDR4"), frequency(2400), ecc(false) {}

RAM::RAM(int size, string type, int freq, bool ecc)
    : sizeGB(size), type(type), frequency(freq), ecc(ecc) {
}

void RAM::show() const {
    cout << "RAM: " << sizeGB << "GB, " << type
        << ", " << frequency << "MHz, ECC: "
        << (ecc ? "Yes" : "No") << endl;
}
