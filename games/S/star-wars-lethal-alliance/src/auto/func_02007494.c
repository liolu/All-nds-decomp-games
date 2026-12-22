#include "m2c.h"

M2C_UNK func_01ff9b5c();               /* extern */
M2C_UNK func_01ff9dec();                /* extern */

void func_02007494(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_01ff9dec();
    func_01ff9dec(arg0 + 0x18, arg2);
    func_01ff9b5c(arg0 + 0xC, arg0, arg0 + 0x18);
}
