#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
u32 func_02019f34();                                /* extern */

void func_020b9a28(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((arg2 * 2) + 0x176);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) ((arg1 * 2) + 0x176);
    M2C_FIELD(arg0, s32 *, 8)    = arg3;
    var_r5                       = 0;
    M2C_FIELD(arg0, s8 *, 1)     = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s8 *, 0)     = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg4;
    for (; var_r5 < (u32) M2C_FIELD(arg0, u32 *, 0x14); var_r5 += 1) {
        func_02019a50();
    }
    M2C_FIELD(arg0, u32 *, 0x14) = func_02019f34();
}
