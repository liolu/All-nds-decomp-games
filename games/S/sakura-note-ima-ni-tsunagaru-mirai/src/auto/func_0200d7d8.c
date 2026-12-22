#include "m2c.h"

M2C_UNK func_0200d2f0();                            /* extern */
s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */

void func_0200d7d8(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0200e9a4();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0200d2f0();
    func_0200e9b8(temp_r4);
}
