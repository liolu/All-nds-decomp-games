#include "m2c.h"

void func_ov011_022044f4(s32 arg0, void *arg1, void *arg2) {
    s32 temp_r3;
    s32 var_r0;
    void *var_r1;
    void *var_r2;

    var_r1                         = arg1;
    var_r2                         = arg2;
    var_r0                         = 0;
    M2C_FIELD(var_r2, s32 *, 0x58) = (s32) M2C_FIELD(var_r1, s32 *, 0x58);
    M2C_FIELD(var_r2, s32 *, 0)    = (s32) M2C_FIELD(var_r1, s32 *, 0);
    M2C_FIELD(var_r2, s32 *, 4)    = (s32) M2C_FIELD(var_r1, s32 *, 4);
    M2C_FIELD(var_r2, s32 *, 8)    = (s32) M2C_FIELD(var_r1, s32 *, 8);
    M2C_FIELD(var_r2, s32 *, 0x30) = (s32) M2C_FIELD(var_r1, s32 *, 0x30);
    M2C_FIELD(var_r2, s32 *, 0x34) = (s32) M2C_FIELD(var_r1, s32 *, 0x34);
    M2C_FIELD(var_r2, s32 *, 0x38) = (s32) M2C_FIELD(var_r1, s32 *, 0x38);
    M2C_FIELD(var_r2, s32 *, 0x3C) = (s32) M2C_FIELD(var_r1, s32 *, 0x3C);
    M2C_FIELD(var_r2, s32 *, 0x40) = (s32) M2C_FIELD(var_r1, s32 *, 0x40);
    M2C_FIELD(var_r2, s32 *, 0x44) = (s32) M2C_FIELD(var_r1, s32 *, 0x44);
    M2C_FIELD(var_r2, s32 *, 0x48) = (s32) M2C_FIELD(var_r1, s32 *, 0x48);
    M2C_FIELD(var_r2, s32 *, 0x4C) = (s32) M2C_FIELD(var_r1, s32 *, 0x4C);
    M2C_FIELD(var_r2, s32 *, 0x50) = (s32) M2C_FIELD(var_r1, s32 *, 0x50);
    M2C_FIELD(var_r2, u8 *, 0x54)  = (u8) M2C_FIELD(var_r1, u8 *, 0x54);
    M2C_FIELD(var_r2, u8 *, 0x5C)  = (u8) M2C_FIELD(var_r1, u8 *, 0x5C);
    M2C_FIELD(var_r2, u8 *, 0x5D)  = (u8) M2C_FIELD(var_r1, u8 *, 0x5D);
    do {
        var_r0 += 1;
        M2C_FIELD(var_r2, s32 *, 0xC)  = (s32) M2C_FIELD(var_r1, s32 *, 0xC);
        M2C_FIELD(var_r2, s32 *, 0x10) = (s32) M2C_FIELD(var_r1, s32 *, 0x10);
        temp_r3                        = M2C_FIELD(var_r1, s32 *, 0x14);
        var_r1 += 0xC;
        M2C_FIELD(var_r2, s32 *, 0x14) = temp_r3;
        var_r2 += 0xC;
    } while (var_r0 < 3);
}
