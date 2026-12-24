#include "m2c.h"

s32 func_0207c2d4();
extern u8 data_0210f388;

void func_0205e7cc(void) {
    if (func_0207c2d4() != 3) {
        return;
    }
    data_0210f388 += 1;
}
