#include "m2c.h"

extern M2C_UNK data_020e8590;

void func_02018a3c(s32 arg0, void *arg1, void *arg2) {
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;

    temp_r5  = M2C_FIELD(arg2, s32 *, 8);
    var_r6   = 0;
    var_r7   = 0;
    temp_r11 = M2C_FIELD(arg2, s32 *, 0xC) - temp_r5;
    temp_r4  = M2C_FIELD(arg2, s32 *, 4) - M2C_FIELD(arg2, s32 *, 0);
    if (arg0 & 0x100) {
        var_r6 = (s32) M2C_FIELD(&data_020e8590, s32 *, 0x30) % temp_r11;
    }
    if (arg0 & 0x200) {
        var_r6 = (s32) (0 - M2C_FIELD(&data_020e8590, s32 *, 0x30)) % temp_r11;
    }
    if (arg0 & 0x400) {
        var_r7 = (s32) M2C_FIELD(&data_020e8590, s32 *, 0x30) % temp_r4;
    }
    if (arg0 & 0x800) {
        var_r7 = (s32) (0 - M2C_FIELD(&data_020e8590, s32 *, 0x30)) % temp_r4;
    }
    M2C_FIELD(arg1, s32 *, 8)    = (s32) ((temp_r5 + var_r6) << 0xC);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) ((M2C_FIELD(arg2, s32 *, 0) + var_r7) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg2, s32 *, 8) + var_r6) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) ((M2C_FIELD(arg2, s32 *, 4) + var_r7) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((M2C_FIELD(arg2, s32 *, 0xC) + var_r6) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x34) = (s32) ((M2C_FIELD(arg2, s32 *, 4) + var_r7) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x44) = (s32) ((M2C_FIELD(arg2, s32 *, 0xC) + var_r6) << 0xC);
    M2C_FIELD(arg1, s32 *, 0x48) = (s32) ((M2C_FIELD(arg2, s32 *, 0) + var_r7) << 0xC);
}
