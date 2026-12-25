/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020c31a8(void *arg0, s8 arg1, s8 arg2, s16 arg3, u16 arg4, u16 arg5) {
    void *temp_r4;
    void *var_ip;
    s32 var_lr;
    u8 temp_lr;
    void *temp_r4_2;

    var_ip = arg0 + 0x28;
    var_lr = 0;
loop_1:
    if ((M2C_FIELD(var_ip, u8 *, 0) == arg1) && (M2C_FIELD(var_ip, u16 *, 2) == arg3) &&
        (M2C_FIELD(var_ip, u8 *, 1) == arg2) && (M2C_FIELD(var_ip, u8 *, 4) == arg4)) {
        return 0;
    }
    var_lr += 1;
    var_ip += 8;
    if (var_lr >= 0x10) {
        temp_lr                           = M2C_FIELD(arg0, u8 *, 0xBC);
        temp_r4                           = arg0 + 0x28;
        *(s8 *) (temp_r4 + (temp_lr * 8)) = arg1;
        temp_r4_2                         = temp_r4 + (temp_lr * 8);
        M2C_FIELD(temp_r4_2, s8 *, 1)     = arg2;
        M2C_FIELD(temp_r4_2, s16 *, 2)    = arg3;
        M2C_FIELD(temp_r4_2, s8 *, 4)     = (s8) arg4;
        M2C_FIELD(temp_r4_2, s8 *, 5)     = (s8) arg5;
        M2C_FIELD(arg0, u8 *, 0xBC)       = (u8) ((M2C_FIELD(arg0, u8 *, 0xBC) + 1) & 0xF);
        return 1;
    }
    goto loop_1;
}
