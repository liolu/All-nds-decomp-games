/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020770e8();                /* extern */
M2C_UNK func_02078b9c();                            /* extern */
M2C_UNK func_02078bb0();                            /* extern */

void func_020796bc(s32 arg0, s32 arg1, s32 arg2) {
    func_02078bb0();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_020770e8(arg0 + 0x3C + (arg1 * 4), 4);
    func_02078b9c();
}
