#include "m2c.h"

extern s32 *data_027e0058;

void func_020a16a8(u8 *arg0) {
    s32 var_ip;
    u8 *var_lr;
    u8 *var_r0;
    u8 temp_r1;

    var_r0 = arg0;
    var_lr = *data_027e0058 + 0x539C;
    if (*var_r0 == 0xFF) {
        return;
    }
    do {
        temp_r1 = *var_r0;
        if (temp_r1 & 0x80) {
            var_r0 += 1;
            *var_lr = temp_r1;
            var_lr += 1;
        } else {
            var_ip = 0;
            if ((s32) temp_r1 > 0) {
                do {
                    *var_lr = 0;
                    var_lr += 1;
                    var_ip += 1;
                } while (var_ip < (s32) *var_r0);
            }
            var_r0 += 1;
        }
    } while (*var_r0 != 0xFF);
}
