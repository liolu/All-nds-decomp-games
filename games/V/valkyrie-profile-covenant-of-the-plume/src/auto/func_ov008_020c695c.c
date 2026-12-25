/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bcc00;

s32 func_ov008_020c695c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    u8 var_r3;
    void *var_ip;

    var_r2 = arg2;
    if (var_r2 == 0) {
        var_r2 = M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x10);
    }
    var_ip = arg0 + 0x18;
    var_r3 = 0;
loop_2:
    if ((M2C_FIELD(var_ip, u16 *, 0) == arg1) && (M2C_FIELD(var_ip, s32 *, 4) == var_r2)) {

    } else {
        var_r3 += 1;
        var_ip += 0x10;
        if ((u32) var_r3 < 0x40U) {
            goto loop_2;
        }
    }
    if (var_r3 == 0x40) {
        return 0;
    }
    if (M2C_FIELD(var_ip, s32 *, 8) == 3) {
        return 1;
    }
    return 0;
}
