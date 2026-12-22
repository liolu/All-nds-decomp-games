#include "m2c.h"

M2C_UNK func_02092f20();                            /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */

void func_020934dc(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02094b6c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02092f20();
    func_02094b80(temp_r4);
}
