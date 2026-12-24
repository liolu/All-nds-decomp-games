#include "m2c.h"

s32 func_0207c2d4();
s32 func_0207b738();
extern u8 data_0210f388;

void func_0205f040(void) {
    if (func_0207c2d4() != 3) {
        return;
    }
    func_0207b738(0);
    data_0210f388 += 1;
}
