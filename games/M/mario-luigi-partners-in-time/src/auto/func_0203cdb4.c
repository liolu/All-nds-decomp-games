/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039ff4();                /* extern */
M2C_UNK func_0203c298();                            /* extern */
M2C_UNK func_0203c2ac();                            /* extern */

void func_0203cdb4(s32 arg0, s32 arg1, s32 arg2) {
    func_0203c2ac();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02039ff4(arg0 + 0x3C + (arg1 * 4), 4);
    func_0203c298();
}
