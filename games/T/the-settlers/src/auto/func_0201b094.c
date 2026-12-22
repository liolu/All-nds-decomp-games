#include "m2c.h"

M2C_UNK func_0201b0d8();                            /* extern */
s32 func_0202284c();                             /* extern */

void func_0201b094(void *arg0, s32 arg1) {
    s32 temp_r0;

    func_0201b0d8();
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    temp_r0                     = func_0202284c(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 8) = 1;
    }
}
