#include "PC.h"

int main() {
    Mouse m("Logitech", 1600, true);
    Keyboard k("HyperX", true, "mechanical");
    Processor p("Intel i7", 8, 3.8, 16);
    RAM r(16, "DDR4", 3200, false);
    WebCamera cam("Trust", 1080);

    PC mypc(m, k, p, r, &cam);

    mypc.show();
}
