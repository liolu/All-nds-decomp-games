/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d600c;

s32 func_020213f4(s32 arg0, s32 arg1) {
    s32 temp_ip;
    u8 var_r4;

    var_r4 = 0;
loop_1:
    temp_ip = (var_r4 * 0x164) + data_020d600c;
    if ((M2C_FIELD(temp_ip, u8 *, 4) & 1) && (M2C_FIELD(temp_ip, s32 *, 0) == arg0) && (arg1 == M2C_FIELD(temp_ip, u8 *, 6))) {
        return temp_ip;
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 0x30U) {
        return 0;
    }
    goto loop_1;
}
