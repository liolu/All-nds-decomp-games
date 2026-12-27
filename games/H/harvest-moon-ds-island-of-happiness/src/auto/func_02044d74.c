#include "m2c.h"

M2C_UNK func_02007da0();                 /* extern */
M2C_UNK func_02044734();                      /* extern */

void func_02044d74(void *arg0) {
    func_02007da0(arg0, M2C_FIELD(arg0, s32 *, 0x58));
    func_02044734(arg0);
    M2C_FIELD(arg0, s8 *, 0xAD) = 1;
}
