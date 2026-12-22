/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff8000();                /* extern */
M2C_UNK func_01ff8754(); /* extern */

void func_020f2b4c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    func_01ff8754(arg0, arg1, func_01ff8000(arg2, arg3), arg4, arg5);
}
