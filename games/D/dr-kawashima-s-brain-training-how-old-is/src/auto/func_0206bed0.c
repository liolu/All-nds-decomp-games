/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206bcdc();    /* extern */
M2C_UNK func_020851d4(); /* extern */

void func_0206bed0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp4;

    if (func_0206bcdc(arg0, &sp4, arg1, arg6) == 0) {
        return;
    }
    func_020851d4(sp4, arg2, arg3, arg4, arg5);
}
