#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02044834();                /* extern */
s32 func_ov002_021bece8();                       /* extern */

void func_ov002_021bdbb8(void *arg0) {
    func_02035e8c(0x66, 2);
    M2C_FIELD(arg0, s8 *, 0x18) = 4;
    func_02044834(func_ov002_021bece8(M2C_FIELD(arg0, s32 *, 0x10)), 0);
}
