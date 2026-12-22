#include "m2c.h"

M2C_UNK func_02006f70();                /* extern */
M2C_UNK func_02009460();                            /* extern */
M2C_UNK func_02009474();                            /* extern */

void func_0200a120(s32 arg0, s32 arg1, s32 arg2) {
    func_02009460();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02006f70(arg0 + 0x3C + (arg1 * 4), 4);
    func_02009474();
}
