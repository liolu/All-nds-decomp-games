/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e88();                /* extern */
M2C_UNK func_020068ac();                            /* extern */
M2C_UNK func_020068c0();                            /* extern */

void func_0200750c(s32 arg0, s32 arg1, s32 arg2) {
    func_020068ac();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02003e88(arg0 + 0x3C + (arg1 * 4), 4);
    func_020068c0();
}
