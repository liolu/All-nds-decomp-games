#include "m2c.h"

M2C_UNK func_0206152c();                 /* extern */
s32 func_0206e208();                                /* extern */
M2C_UNK func_020acb48();             /* extern */
M2C_UNK func_020acc64();                      /* extern */

void func_020aa75c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s8 *, 0x118)  = 1;
    func_0206152c(arg0 + 0xE0, func_0206e208());
    func_020acc64(arg0);
    func_020acb48(arg0, 0);
}
