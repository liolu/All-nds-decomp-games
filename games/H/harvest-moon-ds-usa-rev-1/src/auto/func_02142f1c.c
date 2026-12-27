#include "m2c.h"

M2C_UNK func_02142f6c();                            /* extern */
s32 func_02143e7c();                                /* extern */
M2C_UNK func_02143e90(s32);                         /* extern */

void func_02142f1c(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02143e7c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02142f6c();
    func_02143e90(temp_r4);
}
