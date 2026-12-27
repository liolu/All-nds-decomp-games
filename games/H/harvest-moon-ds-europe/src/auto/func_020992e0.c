#include "m2c.h"

s32 func_02099280();                         /* extern */
s32 func_020992b0();                         /* extern */
M2C_UNK func_02099354();           /* extern */

void func_020992e0(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02099280();
    func_02099354(arg0, arg1 + temp_r4, func_020992b0(arg0));
    func_02099280(arg0);
}
