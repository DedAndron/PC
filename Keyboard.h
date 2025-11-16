#pragma once
#include <string>
using namespace std;

class Keyboard {
private:
    string brand;
    bool rgb;
    string type;   // membrane / mechanical

public:
    Keyboard();
    Keyboard(string brand, bool rgb, string type);

    void show() const;
};