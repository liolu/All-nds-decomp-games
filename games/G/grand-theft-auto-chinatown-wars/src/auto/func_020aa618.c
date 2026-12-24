/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa690();
void func_020aa618(s32 arg0, void *arg1, s32 *arg2) {
    s32 sp4[3];
    s32 sp0[1];
    void **temp_r0;

    (*(s32 *) sp0)           = *arg2;
    (*(s32 *) sp4)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp4, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp4, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    temp_r0                  = (void **) func_020aa690(arg0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32 *, s32 *), 0x1C)(temp_r0, sp4, sp0);
}
