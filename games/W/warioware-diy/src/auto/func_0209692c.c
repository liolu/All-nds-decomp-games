#include "m2c.h"

s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
M2C_UNK func_02096ae0();                     /* extern */

void func_0209692c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02094b6c();
    func_02096ae0(arg1);
    func_02094b80(temp_r4);
}
