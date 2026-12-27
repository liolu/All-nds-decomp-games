#include "m2c.h"

s32 func_0203366c();                        /* extern */
s32 func_02036fb0();                        /* extern */
s32 func_0203702c();                  /* extern */
M2C_UNK func_0207792c(); /* extern */
extern M2C_UNK data_020c3340;
extern M2C_UNK data_020c35b8;
extern M2C_UNK data_020c35cc;
extern M2C_UNK data_020c35e4;
extern M2C_UNK data_020c35f8;
extern M2C_UNK data_020c360c;
extern M2C_UNK data_020c3620;
extern M2C_UNK data_020c3634;
extern M2C_UNK data_020c3648;
extern M2C_UNK data_020c365c;
extern M2C_UNK data_020c3670;
extern s32 data_020f57c0;
extern M2C_UNK data_02151b20;

void func_020738e0(void *arg0) {
    s32 var_r5;
    s32 var_r5_10;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r5_8;
    s32 var_r5_9;

    if (func_0203366c(data_020f57c0, 0x64) != 0) {
        var_r5 = M2C_FIELD(&data_020c3340, s32 *, 8) + (M2C_FIELD(&data_020c3340, s32 *, 0xC) << 5);
        if (var_r5 > 0x800) {
            var_r5 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c35b8)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5 * 2)), 7, 6);
    }
    if (func_0203366c(data_020f57c0, 0x65) != 0) {
        var_r5_2 = M2C_FIELD(&data_020c3340, s32 *, 0x10) + (M2C_FIELD(&data_020c3340, s32 *, 0x14) << 5);
        if (var_r5_2 > 0x800) {
            var_r5_2 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c35cc)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_2 * 2)), 3, 4);
    }
    if (func_0203366c(data_020f57c0, 0x66) != 0) {
        var_r5_3 = M2C_FIELD(&data_020c3340, s32 *, 0x18) + (M2C_FIELD(&data_020c3340, s32 *, 0x1C) << 5);
        if (var_r5_3 > 0x800) {
            var_r5_3 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c35e4)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_3 * 2)), 0xA, 7);
    }
    if (func_0203366c(data_020f57c0, 0x67) != 0) {
        var_r5_4 = M2C_FIELD(&data_020c3340, s32 *, 0x20) + (M2C_FIELD(&data_020c3340, s32 *, 0x24) << 5);
        if (var_r5_4 > 0x800) {
            var_r5_4 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c35f8)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_4 * 2)), 7, 5);
    }
    if (func_0203366c(data_020f57c0, 0x68) != 0) {
        var_r5_5 = M2C_FIELD(&data_020c3340, s32 *, 0x28) + (M2C_FIELD(&data_020c3340, s32 *, 0x2C) << 5);
        if (var_r5_5 > 0x800) {
            var_r5_5 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c360c)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_5 * 2)), 3, 2);
    }
    if (func_0203366c(data_020f57c0, 0x69) != 0) {
        var_r5_6 = M2C_FIELD(&data_020c3340, s32 *, 0x30) + (M2C_FIELD(&data_020c3340, s32 *, 0x34) << 5);
        if (var_r5_6 > 0x800) {
            var_r5_6 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c3620)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_6 * 2)), 7, 5);
    }
    if (func_0203366c(data_020f57c0, 0x6A) != 0) {
        var_r5_7 = M2C_FIELD(&data_020c3340, s32 *, 0x38) + (M2C_FIELD(&data_020c3340, s32 *, 0x3C) << 5);
        if (var_r5_7 > 0x800) {
            var_r5_7 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c3634)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_7 * 2)), 7, 6);
    }
    if (func_0203366c(data_020f57c0, 0x6B) != 0) {
        var_r5_8 = M2C_FIELD(&data_020c3340, s32 *, 0x40) + (M2C_FIELD(&data_020c3340, s32 *, 0x44) << 5);
        if (var_r5_8 > 0x800) {
            var_r5_8 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c3648)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_8 * 2)), 3, 2);
    }
    if (func_0203366c(data_020f57c0, 0x62) != 0) {
        var_r5_9 = M2C_FIELD(&data_020c3340, s32 *, 0x48) + (M2C_FIELD(&data_020c3340, s32 *, 0x4C) << 5);
        if (var_r5_9 > 0x800) {
            var_r5_9 = -1;
        }
        func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c365c)),
                      (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_9 * 2)), 9, 3);
    }
    if (func_0203366c(data_020f57c0, 0x19F) == 0) {
        return;
    }
    var_r5_10 = M2C_FIELD(&data_020c3340, s32 *, 0x50) + (M2C_FIELD(&data_020c3340, s32 *, 0x54) << 5);
    if (var_r5_10 > 0x800) {
        var_r5_10 = -1;
    }
    func_0207792c(func_02036fb0(M2C_FIELD(arg0, s32 *, 0x1C), func_0203702c(M2C_FIELD(arg0, s32 *, 0x1C), &data_020c3670)),
                  (M2C_UNK *) ((s8 *) &data_02151b20 + (var_r5_10 * 2)), 3, 1);
}
