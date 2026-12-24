#include "m2c.h"

s32 func_0207c2d4();                                /* extern */
extern s8 data_0210f388;

void func_020ca704(void) {
    if ((func_0207c2d4() & 3) == 3) {
        data_0210f388 = 0x1D;
    }
}
