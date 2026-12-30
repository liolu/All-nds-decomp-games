#include "m2c.h"

M2C_UNK func_01ff8218(); /* extern */
M2C_UNK func_01ff82dc(); /* extern */

void func_01ff86e4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp10[4];

    func_01ff8218(arg0, arg1, arg2, sp10);
    func_01ff82dc(sp10, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}
