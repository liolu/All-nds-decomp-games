#include "m2c.h"

s32 func_020d8cd4();                        /* extern */
s32 func_020d9184();                         /* extern */
s32 func_020d954c();                    /* extern */

void func_02059ea0(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4                       = func_020d954c(0x3F800000, M2C_FIELD(arg0, s32 *, 0x528));
    M2C_FIELD(arg0, s32 *, 0x524) = func_020d8cd4(temp_r4, func_020d9184(arg1));
}
