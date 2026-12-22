/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021cf8(); /* extern */
s32 func_02021ee0();                                /* extern */

s32 func_02021e8c(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_r0;

    temp_r0 = func_02021ee0();
    if (temp_r0 == 0) {
        return 0;
    }
    func_02021cf8(arg7, arg3, arg4, temp_r0, arg5, arg6);
    return 1;
}
