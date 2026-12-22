/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02111944();                /* extern */
M2C_UNK func_02113708();                            /* extern */
M2C_UNK func_0211371c();                            /* extern */

void func_021142a0(s32 arg0, s32 arg1, s32 arg2) {
    func_0211371c();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02111944(arg0 + 0x3C + (arg1 * 4), 4);
    func_02113708();
}
