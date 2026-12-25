/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov002_020f0558;
extern M2C_UNK data_ov002_020f0559;

u8 func_ov002_020cb1ac(s32 arg0, s32 arg1, s8 arg2) {
    u8 temp_ip;
    u8 var_r3;

    if (arg1 >= 9) {
        return 0U;
    }
    temp_ip = ((u8 *) &data_ov002_020f0559)[arg1 * 2];
    var_r3  = ((u8 *) &data_ov002_020f0558)[arg1 * 2];
    if ((u32) var_r3 < (u32) temp_ip) {
    loop_3:
        if (M2C_FIELD((arg0 + var_r3), u8 *, 0x228) != 0) {
            var_r3 += 1;
            if ((u32) var_r3 < (u32) temp_ip) {
                goto loop_3;
            }
        }
    }
    if (var_r3 == temp_ip) {
        var_r3 = 0;
    } else {
        M2C_FIELD((arg0 + var_r3), s8 *, 0x228) = arg2;
    }
    return var_r3;
}
