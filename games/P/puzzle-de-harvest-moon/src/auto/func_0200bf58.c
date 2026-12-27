#include "m2c.h"

s32 func_0200235c();                                /* extern */
M2C_UNK func_0200bb80();                   /* extern */
s32 func_0200c280();                          /* extern */
extern M2C_UNK data_020611b0;
extern M2C_UNK data_020611d0;
extern M2C_UNK data_020611ec;

s32 func_0200bf58(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xE40) == 0) {
        func_0200bb80(&data_020611b0);
        return -0x5F;
    }
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (M2C_FIELD(arg0, s16 *, 0x1C) + 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1C) > 0x12C) {
        func_0200bb80(&data_020611d0);
        M2C_FIELD(arg0, s8 *, 4) = 1;
        return -0x5F;
    }
    if (func_0200235c() == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0200bb80(&data_020611ec);
        M2C_FIELD(arg0, s8 *, 4) = 0;
        return -0x5C;
    }
    if (func_0200c280(arg0) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = 1;
    return 1;
}
