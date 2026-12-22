/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a5e38();                                /* extern */

s32 func_020a907c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    u8 var_ip;
    u8 var_ip_2;
    u8 var_ip_3;

    temp_r0 = func_020a5e38();
    var_ip  = 0;
loop_1:
    temp_r3_3 = var_ip * 0x14;
    if (arg0 == M2C_FIELD((temp_r0 + temp_r3_3), s16 *, 0x8A)) {
        return temp_r0 + 0x88 + temp_r3_3;
    }
    var_ip += 1;
    if ((u32) var_ip >= 8U) {
        var_ip_2 = 0;
    loop_5:
        temp_r3_2 = var_ip_2 * 0x14;
        if (arg0 == M2C_FIELD((temp_r0 + temp_r3_2), s16 *, 0x12A)) {
            return temp_r0 + 0x128 + temp_r3_2;
        }
        var_ip_2 += 1;
        if ((u32) var_ip_2 >= 0x13U) {
            var_ip_3 = 0;
        loop_9:
            temp_r3 = var_ip_3 * 0x14;
            if (arg0 == M2C_FIELD((temp_r0 + temp_r3), s16 *, 0x2A6)) {
                return temp_r0 + 0x2A4 + temp_r3;
            }
            var_ip_3 += 1;
            if ((u32) var_ip_3 >= 0x13U) {
                return 0;
            }
            goto loop_9;
        }
        goto loop_5;
    }
    goto loop_1;
}
