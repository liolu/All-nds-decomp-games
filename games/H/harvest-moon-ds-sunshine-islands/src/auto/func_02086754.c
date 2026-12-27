#include "m2c.h"

M2C_UNK func_02059618();             /* extern */
M2C_UNK func_02059630();             /* extern */

void func_02086754(void *arg0, s8 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, u8 arg5) {
    M2C_FIELD(arg0, s8 *, 0x31) = (s8) arg4;
    M2C_FIELD(arg0, s8 *, 0x30) = arg1;
    M2C_FIELD(arg0, u8 *, 0x34) = arg5;
    func_02059618(arg0, arg2);
    func_02059630(arg0, arg3);
}
