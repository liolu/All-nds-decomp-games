/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142d38();                /* extern */

void func_021450ac(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02142d38(arg0 + 0x3C + (arg1 * 4), 4);
}
