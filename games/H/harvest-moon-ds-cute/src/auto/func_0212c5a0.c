#include "m2c.h"

M2C_UNK func_0212c0bc();                            /* extern */
s32 func_0212d350();                                /* extern */
M2C_UNK func_0212d364(s32);                         /* extern */

void func_0212c5a0(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0212d350();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0212c0bc();
    func_0212d364(temp_r4);
}
