#include "m2c.h"

extern M2C_UNK data_0229c234;

u8 func_02005480(s32 arg0, u16 *arg1) {
    s32 temp_ip;
    u16 temp_r3;
    u8 var_r0;

    temp_ip = (arg0 * 0x44) + (s32) &data_0229c234;
    if (M2C_FIELD(temp_ip, u8 *, 0x10) != 0) {
        M2C_FIELD(temp_ip, u8 *, 0x10)  = 0U;
        temp_r3                         = M2C_FIELD(temp_ip, u16 *, 0x12);
        M2C_FIELD(temp_ip, u16 *, 0x16) = (u16) (temp_r3 & ((temp_r3 & M2C_FIELD(temp_ip, u16 *, 0x14)) ^ 0x2FFF));
        M2C_FIELD(temp_ip, u16 *, 0x14) = (u16) M2C_FIELD(temp_ip, u16 *, 0x12);
    }
    *arg1 = M2C_FIELD(temp_ip, u16 *, 0x16);
    if (M2C_FIELD(temp_ip, s32 *, 0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
