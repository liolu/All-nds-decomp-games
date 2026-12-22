#include "m2c.h"

M2C_UNK func_020145c4();                /* extern */
s32 func_ov039_022bad1c(); /* extern */

s32 func_020143f0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;

    temp_r0 = func_ov039_022bad1c(arg0, 0, arg1, arg2, (s32) arg4, 1, 3);
    func_020145c4(0xF, temp_r0);
    return temp_r0;
}
