/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d6010;

u8 func_02028818(s32 arg0) {
    s32 temp_ip;
    u8 var_r0;

    temp_ip = (arg0 * 0x8E8) + data_020d6010;
    if (M2C_FIELD(temp_ip, u16 *, 0x8E6) & M2C_FIELD(((M2C_FIELD(temp_ip, u8 *, 0x8C8) * 0x2D8) + temp_ip), u16 *, 0x26C)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
