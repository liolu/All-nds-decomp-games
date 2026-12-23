/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_ov005_020c10ac(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    temp_r1                      = arg3 >> 5;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x80) = temp_r1;
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x80) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 1;
}
