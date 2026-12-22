#include "m2c.h"

M2C_UNK func_0204344c(); /* extern */

void func_0204396c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 & 0x80000000) {
        func_0204344c(arg0, (arg1 & ~0x80000000) | 0x80000000, -1, 0, 0, 0, -1, 1, arg2, arg3, 0);
        return;
    }
    func_0204344c(arg0, arg1, -1, 0, 0, 0, -1, 1, arg2, arg3, 0);
}
