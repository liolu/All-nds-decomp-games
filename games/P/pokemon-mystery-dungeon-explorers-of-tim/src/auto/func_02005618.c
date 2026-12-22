#include "m2c.h"

extern M2C_UNK data_0229c234;

u8 func_02005618(s32 arg0, u16 *arg1) {
    s32 temp_r2;
    u16 temp_ip;
    u8 var_r0;

    temp_r2 = (arg0 * 0x44) + (s32) &data_0229c234;
    if (M2C_FIELD(temp_r2, u8 *, 0x34) != 0) {
        M2C_FIELD(temp_r2, u8 *, 0x34)  = 0U;
        M2C_FIELD(temp_r2, u16 *, 0x40) = (u16) M2C_FIELD(temp_r2, u16 *, 0x3C);
        temp_ip                         = M2C_FIELD(temp_r2, u16 *, 0x3E);
        if (temp_ip != 0) {
            if ((temp_ip ^ 0x2FFF) & M2C_FIELD(temp_r2, u16 *, 0x3C)) {
                M2C_FIELD(temp_r2, s32 *, 0x38) = 6;
            } else if ((s32) M2C_FIELD(temp_r2, s32 *, 0x38) <= 0) {
                M2C_FIELD(temp_r2, s32 *, 0x38) = 6;
            } else {
                M2C_FIELD(temp_r2, u16 *, 0x40) = 0U;
            }
        } else {
            M2C_FIELD(temp_r2, s32 *, 0x38) = 0x1E;
        }
        M2C_FIELD(temp_r2, u16 *, 0x3E) = (u16) M2C_FIELD(temp_r2, u16 *, 0x3C);
    }
    *arg1 = M2C_FIELD(temp_r2, u16 *, 0x40);
    if (M2C_FIELD(temp_r2, s32 *, 0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
