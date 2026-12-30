#include "m2c.h"

s32 func_020d0858();
extern s32 data_020dea88;
extern M2C_UNK data_020dea8c;
extern M2C_UNK data_020dea90;

void func_0200adb0(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r2;
    s32 var_r6;
    s32 *var_r7;

    if ((arg1 != 0) && (arg2 != 0)) {
        *arg1  = -1;
        var_r7 = &data_020dea88;
        *arg2  = -1;
        var_r6 = 0;
    loop_5:
        if (func_020d0858(*var_r7, arg0) == 0) {
            temp_r2 = var_r6 * 0xC;
            *arg1   = *(s32 *) ((s8 *) &data_020dea90 + temp_r2);
            *arg2   = *(s32 *) ((s8 *) &data_020dea8c + temp_r2);
            return;
        }
        var_r6 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 0xC);
        if (var_r6 >= 0xC5) {
            return;
        }
        goto loop_5;
    }
}
