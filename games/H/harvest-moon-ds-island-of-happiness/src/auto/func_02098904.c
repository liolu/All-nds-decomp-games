#include "m2c.h"

M2C_UNK func_02047a5c();           /* extern */
s32 func_02047b4c();                        /* extern */
M2C_UNK func_02047ee4();  /* extern */
s32 func_02048780();                        /* extern */
extern s32 data_02115210;

void func_02098904(void) {
    s32 temp_r8;
    s32 var_r7;

    temp_r8 = data_02115210;
    if (func_02047b4c(temp_r8, 0x1DE) == 1) {
        return;
    }
    var_r7 = 0x2A;
loop_3:
    if ((var_r7 != 0x13A) && (var_r7 != 0x158) && (var_r7 != 0x15A)) {
        if (func_02048780(temp_r8, var_r7) <= 0) {
            return;
        }
        goto block_10;
    }
block_10:
    var_r7 += 1;
    if (var_r7 >= 0x165) {
        func_02047ee4(temp_r8, 0x34E, 0, 0);
        func_02047a5c(temp_r8, 0x1DE, 1);
        return;
    }
    goto loop_3;
}
