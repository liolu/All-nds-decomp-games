/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020100a8(); /* extern */
M2C_UNK func_02015dd8();                /* extern */

s32 func_02015fc0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;

    temp_r0 = func_020100a8(arg0, 0, arg1, arg2, (s32) arg4, 1, 3);
    func_02015dd8(0xF, temp_r0);
    return temp_r0;
}
