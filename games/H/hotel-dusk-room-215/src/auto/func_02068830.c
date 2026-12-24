#include "m2c.h"

void func_02068830(void *arg0, s32 arg1) {
    s32 var_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s16 *var_r8;
    u16 *var_r9;
    s32 var_r10;

    if (arg1 != 0) {
        var_r11 = -1;
    } else {
        var_r11 = 1;
    }
    var_r10 = 0;
    var_r8  = M2C_FIELD(arg0, s16 **, 4);
    var_r9  = M2C_FIELD(arg0, u16 **, 8);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x16) <= 0) {
        return;
    }
    do {
        temp_r4 = *var_r9;
        var_r10 += 1;
        temp_r5 = M2C_FIELD(arg0, s16 *, 0x18) * var_r11;
        var_r6  = (temp_r4 & 0x1F) + temp_r5;
        var_r7  = temp_r5 + ((s32) (temp_r4 & 0x3E0) >> 5);
        if (var_r6 > 0x1F) {
            var_r6 = 0x1F;
        }
        var_r5 = temp_r5 + ((s32) (temp_r4 & 0x7C00) >> 0xA);
        if (var_r7 > 0x1F) {
            var_r7 = 0x1F;
        }
        if (var_r5 > 0x1F) {
            var_r5 = 0x1F;
        }
        if (var_r6 < 0) {
            var_r6 = 0;
        }
        if (var_r7 < 0) {
            var_r7 = 0;
        }
        if (var_r5 < 0) {
            var_r5 = 0;
        }
        *var_r8 = var_r6 | (var_r7 << 5) | (var_r5 << 0xA);
        var_r8  = (s16 *) ((s8 *) var_r8 + 2);
        var_r9  = (u16 *) ((s8 *) var_r9 + 2);
    } while (var_r10 < (s32) M2C_FIELD(arg0, s16 *, 0x16));
}
