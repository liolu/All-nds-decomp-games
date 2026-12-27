#include "m2c.h"

M2C_UNK func_020174cc();                /* extern */
M2C_UNK func_020191ac();                            /* extern */
M2C_UNK func_020191c0();                            /* extern */

void func_02019e6c(s32 arg0, s32 arg1, s32 arg2) {
    func_020191ac();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_020174cc(arg0 + 0x3C + (arg1 * 4), 4);
    func_020191c0();
}
