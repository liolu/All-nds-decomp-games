#include "m2c.h"

M2C_UNK func_0200928c();                            /* extern */
M2C_UNK func_020092a0();                            /* extern */
M2C_UNK func_0200e2a4();                /* extern */

void func_02009f4c(s32 arg0, s32 arg1, s32 arg2) {
    func_0200928c();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0200e2a4(arg0 + 0x3C + (arg1 * 4), 4);
    func_020092a0();
}
