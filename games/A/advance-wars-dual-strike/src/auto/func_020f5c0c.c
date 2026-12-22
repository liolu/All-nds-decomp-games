/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02002fd8();                /* extern */
s32 func_02003030();                /* extern */
M2C_UNK func_020f5b6c(); /* extern */

void func_020f5c0c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4   = func_02002fd8(arg2, 0xA);
    temp_r4_2 = func_02003030(arg2, 0xA);
    func_020f5b6c(arg0, arg1, temp_r4, arg3, arg4);
    func_020f5b6c(arg0 - 0xF, arg1, temp_r4_2, arg3, arg4);
}
