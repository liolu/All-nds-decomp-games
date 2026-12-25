/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0206b198(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    s32 temp_ip;
    s32 temp_lr;

    if (arg2 <= 0) {
        return 0;
    }
    temp_lr = arg1 - 1;
    temp_ip = M2C_FIELD((arg0 + temp_lr), u8 *, 0x10) & ~0x80;
    var_r3  = temp_ip - arg2;
    arg0    = arg0 + 0x10;
    if (var_r3 < 0) {
        var_r3 = 0;
    }
    *(u8 *) (arg0 + temp_lr) = ((u8) var_r3 & ~0x80) | (u8) (*(u8 *) (arg0 + temp_lr) & 0x80);
    return temp_ip - var_r3;
}
