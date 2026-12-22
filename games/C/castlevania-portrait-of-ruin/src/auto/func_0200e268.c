/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200e268(void *arg0, void *arg1, void *arg2) {
    s32 temp_lr;
    s32 var_r3;

    temp_lr = M2C_FIELD(arg0, s32 *, 0x74);
    var_r3  = 0;
    if (((temp_lr & 4) && (M2C_FIELD(arg0, s16 *, 0x64) != 0)) || (temp_lr & 0x800)) {
        var_r3 = 0x400;
    }
    if (!(M2C_FIELD(arg1, u8 *, 0x3F) & 2)) {
        M2C_FIELD(arg2, s32 *, 0)    = (s32) (M2C_FIELD(arg1, s32 *, 4) + var_r3);
        M2C_FIELD(arg2, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + var_r3);
        M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) - var_r3);
        M2C_FIELD(arg2, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) - var_r3);
    } else {
        M2C_FIELD(arg2, s32 *, 0)    = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) - 0x400);
        M2C_FIELD(arg2, s32 *, 8)    = (s32) (M2C_FIELD(arg1, s32 *, 0x14) - 0x400);
        M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + var_r3);
        M2C_FIELD(arg2, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 4) + var_r3);
    }
    if (!(M2C_FIELD(arg1, u8 *, 0x3F) & 1)) {
        M2C_FIELD(arg2, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 8) + var_r3);
        M2C_FIELD(arg2, s32 *, 0xC)  = (s32) (M2C_FIELD(arg1, s32 *, 0x10) - var_r3);
        M2C_FIELD(arg2, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) - var_r3);
        M2C_FIELD(arg2, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x20) + var_r3);
        return;
    }
    M2C_FIELD(arg2, s32 *, 4)    = (s32) (M2C_FIELD(arg1, s32 *, 0x10) - 0x400);
    M2C_FIELD(arg2, s32 *, 0xC)  = (s32) (M2C_FIELD(arg1, s32 *, 8) + var_r3);
    M2C_FIELD(arg2, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x20) + var_r3);
    M2C_FIELD(arg2, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) - 0x400);
}
