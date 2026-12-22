#include "m2c.h"

s16 *func_0203634c();   /* extern */
extern M2C_UNK data_021ba59c;

s32 func_02037a44(s32 arg0, s32 arg1) {
    s16 *temp_r0;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r2;

    temp_r2 = arg1 + 0x13;
    var_r4  = 0;
    switch (temp_r2) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            var_r2 = arg1 - 0xF;
            if (var_r2 < 0) {
                var_r2 = -0xF - arg1;
            }
            temp_r0 = func_0203634c(&data_021ba59c, var_r2, arg0 + 0x1B4, 0);
            var_r3  = 0;
            if (*temp_r0 != -3) {
                do {
                    var_r3 += 1;
                    var_r4 += 1;
                } while (temp_r0[var_r3] != -3);
            }
            break;
    }
    return var_r4;
}
