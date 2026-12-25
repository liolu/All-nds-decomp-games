/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020cd37c(void *arg0, s16 arg1, s8 arg2) {
    u8 *var_r4_2;
    s32 temp_r3;
    s32 var_ip_2;
    s32 var_r4;
    u8 *temp_r1_2;
    u8 *var_ip;

    if ((u32) *M2C_FIELD(arg0, u8 **, 0xC74) >= 0x40U) {
        return;
    }
    var_ip = M2C_FIELD(arg0, u8 **, 0xC74);
    var_r4 = 0;
loop_3:
    if (arg1 == M2C_FIELD(var_ip, u16 *, 8)) {
        return;
    }
    var_r4 += 1;
    var_ip += 0xC;
    if (var_r4 >= 0x40) {
        var_r4_2 = M2C_FIELD(arg0, u8 **, 0xC74);
        var_ip_2 = 0;
    loop_7:
        if (M2C_FIELD(var_r4_2, u16 *, 8) != 0) {
            var_ip_2 += 1;
            var_r4_2 += 0xC;
            if (var_ip_2 < 0x40) {
                goto loop_7;
            }
        }
        if (var_ip_2 == 0x40) {
            return;
        }
        temp_r3                                                        = var_ip_2 * 0xC;
        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC74) + temp_r3), s8 *, 5)  = 1;
        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC74) + temp_r3), s16 *, 8) = arg1;
        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC74) + temp_r3), s8 *, 4)  = 0;
        if (arg2 == 0) {
            M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC74) + temp_r3), s8 *, 6) = 0;
        } else {
            M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC74) + temp_r3), s8 *, 6) = 1;
            M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xC74) + temp_r3), s8 *, 7) = arg2;
        }
        temp_r1_2 = M2C_FIELD(arg0, u8 **, 0xC74);
        *temp_r1_2 += 1;
        return;
    }
    goto loop_3;
}
