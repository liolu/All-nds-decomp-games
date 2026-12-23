#include "m2c.h"

extern M2C_UNK data_020bcc00;

void func_ov002_020ce564(void *arg0, s8 arg1) {
    s32 var_r1_2;
    s8 var_r1;
    u8 temp_r1;
    void *temp_r2;

    M2C_FIELD(arg0, s8 *, 0x91) = arg1;
    temp_r2                     = M2C_FIELD((M2C_FIELD(&data_020bcc00, s32 *, 0xA60) + ((arg1 - 1) * 4)), void **, 0x110);
    if (temp_r2 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r2, u16 *, 0x16C) & 0x800) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xA0) = var_r1;
    if (M2C_FIELD(temp_r2, u8 *, 0x140) == 1) {
        var_r1_2 = M2C_FIELD(temp_r2, s32 *, 0x1A0);
    } else {
        temp_r1 = M2C_FIELD(temp_r2, u8 *, 0x174);
        if (temp_r1 == 0) {
            var_r1_2 = M2C_FIELD(temp_r2, s32 *, 0x194);
        } else {
            var_r1_2 = M2C_FIELD((temp_r2 + (temp_r1 * 4)), s32 *, 0x194);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = var_r1_2;
}
