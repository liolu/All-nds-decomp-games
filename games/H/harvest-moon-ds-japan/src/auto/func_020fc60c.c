/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020f31d4();       /* extern */
M2C_UNK func_020f6da8();       /* extern */

void func_020fc60c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_020f31d4(arg0, arg1, 1);
    temp_r5 = func_020f31d4(arg0, arg1, 0);
    if (temp_r4 != 0) {
        func_020f6da8(temp_r4, arg2, arg3);
    }
    if (temp_r5 == 0) {
        return;
    }
    func_020f6da8(temp_r5, arg2, arg3);
}
