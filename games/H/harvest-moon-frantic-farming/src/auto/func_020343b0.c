#include "m2c.h"

M2C_UNK func_02033e48();                            /* extern */
M2C_UNK func_02034cb4();    /* extern */

void func_020343b0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02033e48();
    M2C_FIELD(arg0, s32 *, 0x28) = 3;
    func_02034cb4(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x80) = arg3;
}
