/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200597c();                /* extern */

void func_02005a18(M2C_UNK arg0, s32 arg1, s32 arg2) {
    func_0200597c(arg0, arg2 | (arg1 & (-0x1000 << ((u32) (arg2 - 0x16) >> 1))) | 1);
}
