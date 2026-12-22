#include "m2c.h"

s32 func_02006bf4();                                /* extern */
M2C_UNK func_02006c08();                         /* extern */
M2C_UNK func_02008590();                     /* extern */

void func_0200840c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02006bf4();
    func_02008590(arg1);
    func_02006c08(temp_r4);
}
