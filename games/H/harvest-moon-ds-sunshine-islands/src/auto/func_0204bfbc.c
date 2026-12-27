#include "m2c.h"

M2C_UNK func_0203c5d8();        /* extern */
s32 func_0204d0f4();                                /* extern */

void func_0204bfbc(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
    func_0203c5d8(arg0 + 0x24, arg1, func_0204d0f4());
}
