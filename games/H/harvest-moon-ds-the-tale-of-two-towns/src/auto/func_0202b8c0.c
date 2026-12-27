/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020281c4();                /* extern */
M2C_UNK func_0202ab4c();                            /* extern */
M2C_UNK func_0202ab60();                            /* extern */

void func_0202b8c0(s32 arg0, s32 arg1, s32 arg2) {
    func_0202ab4c();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_020281c4(arg0 + 0x3C + (arg1 * 4), 4);
    func_0202ab60();
}
