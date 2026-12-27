#include "m2c.h"

M2C_UNK func_02042010();                            /* extern */
s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */

void func_020424e4(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02043588();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02042010();
    func_0204359c(temp_r4);
}
