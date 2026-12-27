#include "m2c.h"

M2C_UNK func_02042010();                            /* extern */
s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */

void func_02042534(void) {
    s32 temp_r4;

    temp_r4 = func_02043588();
    func_02042010();
    func_0204359c(temp_r4);
}
