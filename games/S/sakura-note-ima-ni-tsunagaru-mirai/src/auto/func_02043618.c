#include "m2c.h"

M2C_UNK func_02043368(); /* extern */

void func_02043618(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 & 0x80000000) {
        func_02043368(arg0, (arg1 & ~0x80000000) | 0x80000000, -1, 0, 0, 0, -1, 1, arg2, arg3, arg4, 0);
        return;
    }
    func_02043368(arg0, arg1, -1, 0, 0, 0, -1, 1, arg2, arg3, arg4, 0);
}
