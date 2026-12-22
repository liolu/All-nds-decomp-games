#include "m2c.h"

s32 func_0200f4a8();                         /* extern */
M2C_UNK func_0200f4c4();                /* extern */
s32 func_0202284c();                             /* extern */
M2C_UNK func_02034578(); /* extern */

void func_02034e68(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_02034578(arg0, arg1, arg3, arg4, arg5);
    temp_r0                      = func_0200f4a8(arg2) + 1;
    temp_r0_2                    = func_0202284c((temp_r0 * 2) - temp_r0);
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0_2;
    func_0200f4c4(temp_r0_2, arg2);
}
