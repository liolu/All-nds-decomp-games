#include "m2c.h"

M2C_UNK func_020090d8();                    /* extern */
M2C_UNK func_02009c94();                         /* extern */
M2C_UNK func_02021120();       /* extern */

void func_020211a0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02021120(arg0, arg2, arg3);
    func_020090d8(arg0, arg0 + arg1);
    func_02009c94(arg0);
}
