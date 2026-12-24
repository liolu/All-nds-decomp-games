/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a56ec();
void func_0209af0c(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    int var_r2;
    s8 *var_r4;
    u8 temp_lr;
    u8 temp_ip;
    var_r4  = (s8 *) arg1;
    temp_r0 = func_020a56ec(arg0);
    var_r2  = 0;
    if (temp_r0 > 0) {
        do {
            temp_lr = *((u8 *) (((s8 *) arg0) + var_r2));
            temp_ip = *((u8 *) (((s8 *) arg0) + (var_r2 + 1)));
            if ((((u32) temp_lr) >= 0xA0U) && (((u32) temp_lr) <= 0x40U)) {
                *((u8 *) (((s8 *) var_r4) + 0)) = 0x8E;
                *((u8 *) (((s8 *) var_r4) + 1)) = temp_lr;
                var_r4 += 2;
            } else if ((((u32) temp_lr) >= 0x81U) && (((u32) temp_ip) >= 0x40U)) {
                if ((((u32) temp_ip) >= 0x40U) && (((u32) temp_ip) <= 0x9EU)) {
                    if ((0x81U <= ((u32) temp_lr)) && (((u32) temp_lr) <= 0x9FU)) {
                        *((u8 *) (((s8 *) var_r4) + 0)) = (temp_lr * 2) - 0x61;
                    } else if ((((u32) temp_lr) >= 0xE0U) && (((u32) temp_lr) <= 0xEFU)) {
                        *((u8 *) (((s8 *) var_r4) + 0)) = (temp_lr * 2) - 0xE1;
                    }
                    if (((u32) temp_ip) > 0x7FU) {
                        *((u8 *) (((s8 *) var_r4) + 1)) = (u8) (temp_ip + 0x60);
                    } else {
                        *((u8 *) (((s8 *) var_r4) + 1)) = (u8) (temp_ip + 0x61);
                    }
                } else if ((((u32) temp_ip) >= 0x9FU) && (((u32) temp_ip) <= 0xFCU)) {
                    if ((((u32) temp_lr) >= 0x81U) && (((u32) temp_lr) <= 0x9FU)) {
                        *((u8 *) (((s8 *) var_r4) + 0)) = (temp_lr * 2) - 0x60;
                    } else if ((((u32) temp_lr) >= 0xE0U) && (((u32) temp_lr) <= 0xEFU)) {
                        *((u8 *) (((s8 *) var_r4) + 0)) = (temp_lr * 2) - 0xE0;
                    }
                    *((u8 *) (((s8 *) var_r4) + 1)) = (u8) (temp_ip + 2);
                }
                var_r2 += 1;
                var_r4 += 2;
            } else {
                *((u8 *) (((s8 *) var_r4) + 0)) = temp_lr;
                var_r4 += 1;
            }
            var_r2 += 1;
        } while (var_r2 < temp_r0);
    }
    *((u8 *) var_r4) = 0;
}
