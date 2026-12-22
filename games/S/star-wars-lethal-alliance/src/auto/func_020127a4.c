/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020127a4(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 != -1) && (arg2 != -1)) {
        M2C_FIELD((arg0 + (arg1 * 8) + (arg2 * 4)), s32 *, 0x50) = 0;
    }
}
