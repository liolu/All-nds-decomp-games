#include "m2c.h"

extern s32 data_020d6010;

u8 func_020287cc(s32 arg0) {
    s32 temp_ip;
    u16 temp_r3;
    u8 var_r0;

    temp_ip = (arg0 * 0x8E8) + data_020d6010;
    temp_r3 = M2C_FIELD(temp_ip, u16 *, 0x8E6);
    if (temp_r3 == (temp_r3 & M2C_FIELD(((M2C_FIELD(temp_ip, u8 *, 0x8C8) * 0x2D8) + temp_ip), u16 *, 0x270))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
