#include "m2c.h"

M2C_UNK func_02047a5c();           /* extern */
s32 func_02047b4c();                        /* extern */
M2C_UNK func_02047ee4();  /* extern */
s32 func_0204804c();                        /* extern */
extern s32 data_02115210;

void func_0209899c(void) {
    s32 temp_r5;
    s32 var_r4;

    temp_r5 = data_02115210;
    if (func_02047b4c(temp_r5, 0x1DF) == 1) {
        return;
    }
    var_r4 = 0;
loop_3:
    if (func_0204804c(temp_r5, var_r4) <= 0) {
        return;
    }
    var_r4 += 1;
    if (var_r4 >= 0x3A) {
        func_02047ee4(temp_r5, 0x34F, 0, 0);
        func_02047a5c(temp_r5, 0x1DF, 1);
        return;
    }
    goto loop_3;
}
