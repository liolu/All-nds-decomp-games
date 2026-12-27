#include "m2c.h"

s32 func_020bf4c8();                             /* extern */
M2C_UNK func_020bfaac();                     /* extern */

void func_020bf5d8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xE) = 0U;
    func_020bfaac(func_020bf4c8(M2C_FIELD(arg0, s32 *, 0x10)), M2C_FIELD(arg0, u8 *, 0xF));
}
