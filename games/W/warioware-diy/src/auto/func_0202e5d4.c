/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0202e5d4(s32 arg0, s32 arg1, s8 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 < 4) {
        M2C_FIELD(((arg1 * 0x1C) + arg0), s8 *, 0x15) = arg2;
    }
}
