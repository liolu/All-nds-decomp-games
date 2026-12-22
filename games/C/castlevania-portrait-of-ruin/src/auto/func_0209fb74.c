/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c84c();                /* extern */
M2C_UNK func_0209f01c();                            /* extern */
M2C_UNK func_0209f030();                            /* extern */

void func_0209fb74(s32 arg0, s32 arg1, s32 arg2) {
    func_0209f030();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0209c84c(arg0 + 0x3C + (arg1 * 4), 4);
    func_0209f01c();
}
