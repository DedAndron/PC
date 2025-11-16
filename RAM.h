#pragma once
#include <string>
using namespace std;

class RAM {
private:
    int sizeGB;
    string type;
    int frequency;
    bool ecc;

public:
    RAM();
    RAM(int size, string type, int freq, bool ecc);

    void show() const;
};
