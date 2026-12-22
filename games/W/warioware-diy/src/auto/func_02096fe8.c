#include "m2c.h"

M2C_UNK func_02093e0c();                /* extern */
M2C_UNK func_02096328();                            /* extern */
M2C_UNK func_0209633c();                            /* extern */

void func_02096fe8(s32 arg0, s32 arg1, s32 arg2) {
    func_02096328();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02093e0c(arg0 + 0x3C + (arg1 * 4), 4);
    func_0209633c();
}
