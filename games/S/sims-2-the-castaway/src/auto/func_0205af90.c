/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_0205af90(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 4) {
        return;
    }
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x1C) = arg2;
}
