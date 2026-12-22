/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200469c();                /* extern */

void func_02004738(M2C_UNK arg0, s32 arg1, s32 arg2) {
    func_0200469c(arg0, arg2 | (arg1 & (-0x1000 << ((u32) (arg2 - 0x16) >> 1))) | 1);
}
