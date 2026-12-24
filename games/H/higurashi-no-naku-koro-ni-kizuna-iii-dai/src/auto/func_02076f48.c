#include "m2c.h"

s32 func_0207c2d4();                                /* extern */
extern u8 data_0210f388;

void func_02076f48(void) {
    if (!(func_0207c2d4() & 2)) {
        return;
    }
    data_0210f388 += 1;
}
