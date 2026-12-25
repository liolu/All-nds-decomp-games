/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02066e4c(s32 arg0, s32 arg1, s32 arg2) {
    s8 *var_r3;
    s8 *var_ip;
    s32 var_lr;

    var_r3 = (s8 *) (NULL);
    var_lr = (s32) (0);
    var_ip = (s8 *) (arg0 + 0x80);
loop_1:
    if ((M2C_FIELD(var_ip, u16 *, 4) == arg1) && (M2C_FIELD(var_ip, u8 *, 6) == arg2)) {
        var_r3 = (s8 *) (var_ip);
    } else {
        var_lr += 1;
        var_ip += 8;
        if (var_lr < 0x10) {
            goto loop_1;
        }
    }
    if (M2C_FIELD(var_r3, u8 *, 7) != 3) {
        return (s32) (0);
    }
    M2C_FIELD(var_r3, s32 *, 0) = (s32) (0);
    M2C_FIELD(var_r3, s16 *, 4) = (s16) (0);
    M2C_FIELD(var_r3, s8 *, 6)  = (s8) (0);
    M2C_FIELD(var_r3, u8 *, 7)  = (u8) (0U);
    return (s32) (1);
}
}
