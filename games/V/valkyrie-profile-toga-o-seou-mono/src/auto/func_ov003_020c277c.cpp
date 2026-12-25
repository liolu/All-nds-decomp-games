/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_ov003_020c277c(s8 *arg0) {
    s32 temp_lr;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_ip;
    s32 var_r1;
    s32 var_r1_2;
    s8 *temp_r1_2;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x34));
    switch (temp_r1) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
            return;
        case 0:
            temp_r2                      = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) - 0x800);
            M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (temp_r2);
            if (temp_r2 > -0x4000) {
                return;
            }
            temp_r2_2 = (s32) (M2C_FIELD(arg0, u8 *, 0xBC) - 1);
            var_r1    = (s32) (M2C_FIELD(arg0, u8 *, 0xBD) - 1);
            if (var_r1 < 0) {
                var_r1 = (s32) (temp_r2_2);
            } else if (var_r1 > temp_r2_2) {
                var_r1 = (s32) (0);
            }
            M2C_FIELD(arg0, u8 *, 0xBD)  = (u8) ((u8) var_r1);
            M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (0);
            temp_lr                      = (s32) (M2C_FIELD(arg0, u8 *, 0xBC) - 1);
            for (var_ip = (s32) (0); var_ip < 3; var_ip += 1) {
                var_r1_2 = (s32) (M2C_FIELD(arg0, u8 *, 0xBD) + (var_ip - 1));
                if (var_r1_2 < 0) {
                    var_r1_2 = (s32) (temp_lr);
                } else if (var_r1_2 > temp_lr) {
                    var_r1_2 = (s32) (0);
                }
                temp_r1_2                        = (s8 *) (arg0 + var_ip);
                M2C_FIELD(temp_r1_2, s8 *, 0xBE) = (s8) ((s8) ((M2C_FIELD((arg0 + var_r1_2), u8 *, 0xA0) - 1) * 3));
            }
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1));
            return;
    }
}
}
