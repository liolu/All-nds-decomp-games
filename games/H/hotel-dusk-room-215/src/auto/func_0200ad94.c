#include "m2c.h"

s32 func_020d056c();
extern s32 data_020de79c;
extern M2C_UNK data_020de7a0;
extern M2C_UNK data_020de7a4;

void func_0200ad94(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r2;
    s32 var_r6;
    s32 *var_r7;

    if ((arg1 != 0) && (arg2 != 0)) {
        *arg1  = -1;
        var_r7 = &data_020de79c;
        *arg2  = -1;
        var_r6 = 0;
    loop_5:
        if (func_020d056c(*var_r7, arg0) == 0) {
            temp_r2 = var_r6 * 0xC;
            *arg1   = *(s32 *) ((s8 *) &data_020de7a4 + temp_r2);
            *arg2   = *(s32 *) ((s8 *) &data_020de7a0 + temp_r2);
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
