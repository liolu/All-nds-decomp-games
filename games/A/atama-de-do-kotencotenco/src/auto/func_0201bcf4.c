#include "m2c.h"

M2C_UNK func_0200822c(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_020083c8(M2C_UNK, M2C_UNK, s32);       /* extern */

void func_0201bcf4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if (arg1 != -1) {
        func_0200822c(arg1, arg2, arg3, arg4);
        return;
    }
    func_020083c8(arg2, arg3, arg4);
}
