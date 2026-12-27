#include "m2c.h"

M2C_UNK func_020c5df0();                /* extern */
M2C_UNK func_020c80d8();                            /* extern */
M2C_UNK func_020c80ec();                            /* extern */

void func_020c8dd4(s32 arg0, s32 arg1, s32 arg2) {
    func_020c80d8();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_020c5df0(arg0 + 0x3C + (arg1 * 4), 4);
    func_020c80ec();
}
