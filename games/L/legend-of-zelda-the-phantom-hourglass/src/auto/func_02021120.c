#include "m2c.h"

s32 func_0200ee4c();                                /* extern */
M2C_UNK func_0200ee60();                         /* extern */
s32 func_020204b0();                             /* extern */
s32 func_0202093c();                         /* extern */
M2C_UNK func_02020964();            /* extern */

void func_02021120(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_0200ee4c();
    temp_r4 = func_020204b0(arg1);
    if (arg0 == func_0202093c(arg2)) {
        func_02020964(arg2, 0);
    }
    func_020204b0(temp_r4);
    func_0200ee60(temp_r5);
}
