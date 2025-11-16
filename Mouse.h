#pragma once
#include <string>
using namespace std;

class Mouse {
private:
    string brand;
    int dpi;
    bool isWireless;

public:
    Mouse();
    Mouse(string brand, int dpi, bool isWireless);

    void show() const;
};