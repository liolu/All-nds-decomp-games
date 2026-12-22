/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0202a434(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    if (arg1 == 0) {
        M2C_FIELD((arg0 + (arg2 * 2)), s16 *, 0x902) = arg3;
    }
}
