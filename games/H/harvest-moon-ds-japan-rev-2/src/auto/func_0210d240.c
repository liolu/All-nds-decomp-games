/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0210d90c();   /* extern */

void func_0210d240(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_FIELD(arg1, s16 *, 0) = 0x188;
    M2C_FIELD(arg1, s8 *, 2)  = 1;
    M2C_FIELD(arg1, s8 *, 3)  = 1;
    func_0210d90c(arg2, arg1, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) (M2C_FIELD(arg0, u8 *, 0xE) & ~1);
}
