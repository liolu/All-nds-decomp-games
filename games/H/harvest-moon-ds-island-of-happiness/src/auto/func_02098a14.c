#include "m2c.h"

M2C_UNK func_02047a5c();       /* extern */
s32 func_02047b4c();                    /* extern */
M2C_UNK func_02047ee4(); /* extern */
s32 func_02048454();                        /* extern */
extern s32 data_02115210;

void func_02098a14(void) {
    s32 temp_r6;
    s32 var_r5;

    temp_r6 = data_02115210;
    if (func_02047b4c(temp_r6, 0x1E0) == 1) {
        return;
    }
    var_r5 = 0x12F;
loop_3:
    if ((var_r5 != 0x13A) && (func_02048454(temp_r6, var_r5) <= 0)) {
        return;
    }
    var_r5 += 1;
    if (var_r5 >= 0x144) {
        if (func_02048454(temp_r6, 0x14F) <= 0) {
            return;
        }
        func_02047ee4(temp_r6, 0x350, 0, 0);
        func_02047a5c(temp_r6, 0x1E0, 1);
        return;
    }
    goto loop_3;
}
