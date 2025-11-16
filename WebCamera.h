#pragma once
#include <string>
using namespace std;

class WebCamera {
private:
    string brand;
    int resolution;

public:
    WebCamera();
    WebCamera(string brand, int resolution);

    void show() const;
};
#pragma once
