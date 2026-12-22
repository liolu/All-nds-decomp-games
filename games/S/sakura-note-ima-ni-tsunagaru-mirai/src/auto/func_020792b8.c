#include "m2c.h"

M2C_UNK func_020740cc();        /* extern */

void func_020792b8(void *arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r1;
    s32 var_r1_2;

    if (arg1 != 1) {
        return;
    }
    if (arg3 < 0x20U) {
        return;
    }
    if (arg3 >= 0x30U) {
        return;
    }
    if (arg2 <= 0x20U) {
        return;
    }
    if (arg2 < 0x42U) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x41C);
        if (temp_r1 > 0) {
            var_r1 = temp_r1 - 1;
        } else {
            var_r1 = 2;
        }
        M2C_FIELD(arg0, s32 *, 0x41C) = var_r1;
        M2C_FIELD(arg0, s16 *, 0x8C)  = 0;
        M2C_FIELD(arg0, s32 *, 0x88)  = 2;
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA4));
        return;
    }
    if (arg2 < 0x6AU) {
        if (M2C_FIELD(arg0, s32 *, 0x41C) == 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x41C) = 0;
        M2C_FIELD(arg0, s16 *, 0x8C)  = 0;
        M2C_FIELD(arg0, s32 *, 0x88)  = 2;
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA4));
        return;
    }
    if (arg2 < 0x92U) {
        if (M2C_FIELD(arg0, s32 *, 0x41C) == 1) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x41C) = 1;
        M2C_FIELD(arg0, s16 *, 0x8C)  = 0;
        M2C_FIELD(arg0, s32 *, 0x88)  = 2;
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA4));
        return;
    }
    if (arg2 < 0xBAU) {
        if (M2C_FIELD(arg0, s32 *, 0x41C) == 2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x41C) = 2;
        M2C_FIELD(arg0, s16 *, 0x8C)  = 0;
        M2C_FIELD(arg0, s32 *, 0x88)  = 2;
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA4));
        return;
    }
    if (arg2 >= 0xE0U) {
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x41C);
    if (temp_r1_2 < 2) {
        var_r1_2 = temp_r1_2 + 1;
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x41C) = var_r1_2;
    M2C_FIELD(arg0, s16 *, 0x8C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x88)  = 2;
    func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA4));
}
