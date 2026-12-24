/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0204e4dc(void *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_lr;
    s32 temp_r2;
    s32 var_r1;

    var_r1 = arg1;
    while (var_r1 < (temp_r2 = M2C_FIELD(arg0, u16 *, 0xB8) - 1)) {
        temp_ip                                                       = M2C_FIELD(arg0, s32 *, 0x94);
        temp_lr                                                       = var_r1 + 1;
        *(u8 *) ((u8 *) temp_ip + var_r1)                             = *(u8 *) ((u8 *) temp_ip + temp_lr);
        temp_ip_2                                                     = M2C_FIELD(arg0, s32 *, 0xA4);
        *(u8 *) ((u8 *) temp_ip_2 + var_r1)                           = *(u8 *) ((u8 *) temp_ip_2 + temp_lr);
        *(s32 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0xB4) + (var_r1 * 4)) = 0;
        var_r1                                                        = temp_lr;
    }
    M2C_FIELD(arg0, u16 *, 0xB8) = (u16) temp_r2;
}
