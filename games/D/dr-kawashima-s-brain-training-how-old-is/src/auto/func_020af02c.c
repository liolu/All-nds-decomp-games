/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020af02c(s32 arg0) {
    s32 var_r9;
    u32 var_r8;
    u32 var_r0;
    s32 var_r6;
    s32 var_r5;
    s32 var_r4;
    s32 temp_r2;
    s32 temp_r1;
    s32 var_lr;
    s32 var_ip;

    var_r6 = 0;
    var_r0 = 0;
    var_r5 = 0;
    var_r4 = 0;
    var_r9 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) > 0) {
        do {
            var_lr = ((s32 *) arg0)[var_r9];
            var_r8 = 0;
            var_ip = var_lr + 0x40;
        loop_3:
            if ((var_r8 == 0) || (var_r8 == 4) || (var_r8 == 8) || (var_r8 == 0xD) || (var_r8 == 0x12) || (var_r8 == 0x17) ||
                (var_r8 == 0x1B) || (var_r8 == 0x1F)) {
                temp_r2 = *(s16 *) var_ip;
                temp_r1 = *(s16 *) var_lr;
                var_r6 += 1;
                var_r0 += (temp_r1 * temp_r1) + (temp_r2 * temp_r2);
                var_r5 += temp_r1;
                var_r4 += temp_r2;
            }
            var_r8 += 1;
            var_lr += 2;
            var_ip += 2;
            if (var_r8 < 0x20U) {
                goto loop_3;
            }
            var_r9 += 1;
        } while (var_r9 < M2C_FIELD(arg0, s32 *, 0x18));
    }
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) ((((f32) var_r0 * (f32) var_r6) - (f32) (var_r5 * var_r5)) - (f32) (var_r4 * var_r4));
    M2C_FIELD(arg0, s32 *, 0x24) = var_r5;
    M2C_FIELD(arg0, s32 *, 0x28) = var_r4;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    return -1;
}
