/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020425c4(s32 arg0, void *arg1, void *arg2, void *arg3) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0x80;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x54;
    }
    if (arg2 != NULL) {
        M2C_FIELD(arg2, s16 *, 0x14) = 0x90;
        M2C_FIELD(arg2, s16 *, 0x16) = 0x54;
    }
    if (arg3 != NULL) {
        M2C_FIELD(arg3, s16 *, 0x14) = 0x99;
        M2C_FIELD(arg3, s16 *, 0x16) = 0x54;
    }
}
