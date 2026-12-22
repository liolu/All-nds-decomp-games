#include "m2c.h"

M2C_UNK func_02009a44();                     /* extern */
s32 func_0200ee4c();                                /* extern */
M2C_UNK func_0200ee60();                         /* extern */

void func_02009890(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0200ee4c();
    func_02009a44(arg1);
    func_0200ee60(temp_r4);
}
