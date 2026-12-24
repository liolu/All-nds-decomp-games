/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8114();                             /* extern */
M2C_UNK func_01ff8160();                            /* extern */

void func_02001a80(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;

    sp0 = arg3;
    func_01ff8160();
    sp4                          = func_01ff8114(arg1 + 0x4000);
    temp_r4                      = func_01ff8114(arg1);
    temp_r6                      = func_01ff8114(arg2 + 0x4000);
    temp_r7                      = func_01ff8114(arg2);
    temp_r0                      = func_01ff8114(sp0 + 0x4000);
    sp8                          = temp_r0;
    temp_r0_2                    = func_01ff8114(sp0);
    M2C_FIELD(arg0, s16 *, 0)    = (s16) (sp4 + sp8);
    M2C_FIELD(arg0, s16 *, 2)    = (s16) (0 - temp_r0_2);
    M2C_FIELD(arg0, s16 *, 4)    = (s16) (0 - temp_r4);
    M2C_FIELD(arg0, s16 *, 6)    = (s16) temp_r0_2;
    M2C_FIELD(arg0, s16 *, 8)    = (s16) (temp_r6 + temp_r0);
    M2C_FIELD(arg0, s16 *, 0xA)  = (s16) (0 - temp_r7);
    M2C_FIELD(arg0, s16 *, 0xC)  = (s16) temp_r4;
    M2C_FIELD(arg0, s16 *, 0xE)  = (s16) temp_r7;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) (sp4 + temp_r6);
}
