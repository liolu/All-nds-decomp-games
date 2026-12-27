#include "m2c.h"

s32 func_0200195c();                             /* extern */
M2C_UNK func_02003390();                    /* extern */

void func_0203e474(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x1C) = arg1;
    func_02003390(M2C_FIELD(arg0, s32 *, 0x50), func_0200195c(M2C_FIELD(arg0, s32 *, 0x4C)));
}
