#include "m2c.h"

void func_ov001_021c2b48();
void func_ov001_021c4820(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;

    (*(s32 *) spC) = arg1;
    M2C_FIELD(spC, s32 *, 4) = arg2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x438);
    if (temp_r0 != 0) {
        func_ov001_021c2b48(temp_r0, spC, sp0);
    } else {
        (*(s32 *) sp0) = arg1;
        M2C_FIELD(sp0, s32 *, 4) = arg2;
        M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(spC, s32 *, 8);
    }
    *arg3 = (*(s32 *) sp0);
    *arg4 = M2C_FIELD(sp0, s32 *, 4);
}
