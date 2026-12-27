#include "m2c.h"

s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
M2C_UNK func_02044c40();                     /* extern */

void func_02044abc(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02043588();
    func_02044c40(arg1);
    func_0204359c(temp_r4);
}
