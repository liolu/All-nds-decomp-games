#include "m2c.h"

M2C_UNK func_020ca170(s32);                         /* extern */

void func_020fd008(void *arg0) {
    func_020ca170(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
}
