#include "m2c.h"

s32 func_020a0b54();                                /* extern */
M2C_UNK func_020a11d8(M2C_UNK, s32);                /* extern */
s32 func_020c06c8(M2C_UNK);                         /* extern */

void func_020a0cc8(void) {
    s32 temp_r4;

    temp_r4 = func_020a0b54();
    func_020a11d8(0x86, temp_r4 + func_020c06c8(8));
}
