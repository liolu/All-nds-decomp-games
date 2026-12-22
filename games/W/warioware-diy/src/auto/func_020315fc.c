/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020315fc(s32 arg0, s32 arg1, s8 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 < 0xF) {
        M2C_FIELD((arg0 + arg1), s8 *, 0xE5F6) = arg2;
    }
}
