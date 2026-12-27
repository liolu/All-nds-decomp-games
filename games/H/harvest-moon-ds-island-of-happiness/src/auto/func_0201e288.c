#include "m2c.h"

M2C_UNK func_0201b380();                /* extern */
M2C_UNK func_0201d5c8();                            /* extern */
M2C_UNK func_0201d5dc();                            /* extern */

void func_0201e288(s32 arg0, s32 arg1, s32 arg2) {
    func_0201d5c8();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0201b380(arg0 + 0x3C + (arg1 * 4), 4);
    func_0201d5dc();
}
