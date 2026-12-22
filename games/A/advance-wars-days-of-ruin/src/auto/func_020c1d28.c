#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_021296b8;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020c1d28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1_2;
    u8 var_r1;
    void *temp_r0;

    temp_r0                         = func_01ffa3dc(&data_021296b8, 7);
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x5C) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x60) = arg3;
    if (data_027e01d8 == data_027e00c8) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 1) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x64) = var_r1_2;
}
