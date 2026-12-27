#include "m2c.h"

s32 func_0202b12c();                             /* extern */
s32 func_0202b138();                             /* extern */
s32 func_0204453c(); /* extern */

void func_ov002_021cc690(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0202b12c(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x10) =
        func_0204453c(arg1, arg0, temp_r4 - 0x69, func_0202b138(M2C_FIELD(arg0, s32 *, 0x14)) - 0x10, 0x69, 0x10,
                      (s32) M2C_FIELD(arg0, u8 *, 0x19));
}
