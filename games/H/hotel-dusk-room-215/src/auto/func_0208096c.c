#include "m2c.h"

M2C_UNK func_020c3780();  /* extern */

void func_0208096c(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u32 arg4) {
    if (arg4 > 0x400U) {
        arg4 = 0x400U;
    }
    func_020c3780(0, arg3, arg0 + 0x1E8 + (arg1 << 0xD) + (arg2 << 0xB), arg4 * 2);
}
