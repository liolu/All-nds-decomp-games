#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_ov002_021b331c(); /* extern */

s32 func_ov002_021b57e4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    if (arg0 != 0) {
        temp_r0 = func_02029168(0x1C);
        if (temp_r0 == 0) {
            return temp_r0;
        }
        return func_ov002_021b331c(temp_r0, arg1, arg2, arg3, arg4, arg5);
    }
    return 0;
}
