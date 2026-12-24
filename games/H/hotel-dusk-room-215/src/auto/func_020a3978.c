#include "m2c.h"

M2C_UNK func_01ff9880();       /* extern */
M2C_UNK func_01ff98f8();                         /* extern */

void func_020a3978(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_01ff98f8(arg1 + 0x34AC);
    func_01ff9880(arg1 + 0x34AC, arg2, arg3);
}
