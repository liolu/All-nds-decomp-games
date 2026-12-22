/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020424a0(s32 arg0, void *arg1, s32 arg2) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s16 *, 0x14) = (s16) (arg2 + 0x51);
        M2C_FIELD(arg1, s16 *, 0x16) = 0x27;
    }
}
