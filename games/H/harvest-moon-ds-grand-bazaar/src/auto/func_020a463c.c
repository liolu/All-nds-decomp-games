#include "m2c.h"

M2C_UNK func_01ffd9fc(); /* extern */
M2C_UNK func_01ffdc10();                     /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
extern s32 data_02272538;

void func_020a463c(void) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r8;
    s32 var_r9;
    s8 temp_r10;

    func_01ffdc10(0x200);
    var_r8 = 0;
    var_r9 = 4;
    do {
        temp_r10 = M2C_FIELD((data_02272538 + var_r8), s8 *, 0x40);
        if (temp_r10 == -1) {
            temp_r5 = func_020bd3dc();
            func_01ffd9fc(temp_r5, func_020bd674(), 0, var_r9, 5, 0);
        } else {
            temp_r5_2 = func_020bd3dc();
            func_01ffd9fc(temp_r5_2, func_020bd674(), temp_r10 + 0x53, var_r9, 5, 0);
        }
        var_r8 += 1;
        var_r9 += 2;
    } while (var_r8 < 0xC);
}
