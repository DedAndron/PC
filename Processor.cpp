#include "Processor.h"
#include <iostream>

Processor::Processor() : model("Unknown"), cores(2), frequency(2.0), threads(4) {}

Processor::Processor(string model, int cores, float frequency, int threads)
    : model(model), cores(cores), frequency(frequency), threads(threads) {
}

void Processor::show() const {
    cout << "CPU: " << model << ", Cores: " << cores
        << ", Freq: " << frequency << "GHz, Threads: " << threads << endl;
}
