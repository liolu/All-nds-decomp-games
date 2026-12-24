/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ded44(void *arg0, s32 arg1, void *arg2) {
    s32 spC[3];
    s32 sp0[3];
    s32 *var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x5DE) != 0) {
        (*(s32 *) spC)           = 0x1000;
        M2C_FIELD(spC, s32 *, 4) = 0;
        M2C_FIELD(spC, s32 *, 8) = 0;
        var_r1                   = spC;
    } else {
        var_r1                   = sp0;
        (*(s32 *) sp0)           = 0xFFFFF000;
        M2C_FIELD(sp0, s32 *, 4) = 0;
        M2C_FIELD(sp0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(var_r1, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(var_r1, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(var_r1, s32 *, 8);
}
