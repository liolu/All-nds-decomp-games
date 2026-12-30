#include "m2c.h"

s32 func_020d2714();
extern s32 data_020e1240;
extern M2C_UNK data_020e1244;
extern M2C_UNK data_020e1248;

void func_0200ae5c(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r2;
    s32 var_r6;
    s32 *var_r7;

    if ((arg1 != 0) && (arg2 != 0)) {
        *arg1  = -1;
        var_r7 = &data_020e1240;
        *arg2  = -1;
        var_r6 = 0;
    loop_5:
        if (func_020d2714(*var_r7, arg0) == 0) {
            temp_r2 = var_r6 * 0xC;
            *arg1   = *(s32 *) ((s8 *) &data_020e1248 + temp_r2);
            *arg2   = *(s32 *) ((s8 *) &data_020e1244 + temp_r2);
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
