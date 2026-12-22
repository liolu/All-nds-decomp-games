#include "m2c.h"

s32 func_02063130();                                /* extern */
s32 func_02063240();                         /* extern */
M2C_UNK func_02063290();                    /* extern */

void func_02063394(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02063130();
    func_02063290(temp_r4, func_02063240(arg0));
}
