#include "m2c.h"

s32 func_020aaf00();                             /* extern */
M2C_UNK func_020ab85c();                     /* extern */

void func_020ab3b8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    func_020ab85c(func_020aaf00(M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, u8 *, 0x11));
}
