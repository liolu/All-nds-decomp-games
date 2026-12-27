#include "m2c.h"

M2C_UNK func_0200d738();                   /* extern */
s32 func_02019e10();                                /* extern */
extern M2C_UNK data_020e23f8;
extern M2C_UNK data_020e2418;
extern M2C_UNK data_020e2434;

s32 func_0200dc80(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0xE84) == 0) {
        func_0200d738(&data_020e23f8);
        return -0x5F;
    }
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (M2C_FIELD(arg0, s16 *, 0x1C) + 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1C) > 0x12C) {
        func_0200d738(&data_020e2418);
        M2C_FIELD(arg0, s8 *, 4) = 1;
        return -0x5F;
    }
    if (func_02019e10() == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0200d738(&data_020e2434);
        M2C_FIELD(arg0, s8 *, 4) = 0;
        return -0x5C;
    }
    if (func_02019e10() == 3) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = 1;
    return 1;
}
