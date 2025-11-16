#pragma once
#include <string>
using namespace std;

class Processor {
private:
    string model;
    int cores;
    float frequency;
    int threads;

public:
    Processor();
    Processor(string model, int cores, float frequency, int threads);

    void show() const;
};
