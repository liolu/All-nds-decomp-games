#include "m2c.h"

M2C_UNK func_0202b70c();                            /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */

void func_0202bbe0(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0202cc6c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0202b70c();
    func_0202cc80(temp_r4);
}
