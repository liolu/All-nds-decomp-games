#include "m2c.h"

void *func_01ffa444();            /* extern */
extern M2C_UNK data_0212d988;
extern M2C_UNK data_0212da10;

void func_020e3b54(u32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    u32 var_r5;
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_0212d988, arg3);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0212da10;
    M2C_FIELD(temp_r0, u32 *, 0x34)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38)   = (s32) *arg2;
    M2C_FIELD(temp_r0, s32 *, 0x3C)   = arg1;
    M2C_FIELD(temp_r0, s32 **, 0x40)  = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x44)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48)   = 0;
    var_r5                            = arg0;
    if (arg0 >= (u32) ((M2C_FIELD(temp_r0, s32 *, 0x38) * 0x310) + arg0)) {
        return;
    }
    do {
        M2C_FIELD(var_r5, s32 *, 4)     = -1;
        M2C_FIELD(var_r5, s32 *, 8)     = 0;
        M2C_FIELD(var_r5, s32 *, 0x30C) = 0;
        var_r5 += 0x310;
    } while (var_r5 < (u32) ((M2C_FIELD(temp_r0, s32 *, 0x38) * 0x310) + arg0));
}
