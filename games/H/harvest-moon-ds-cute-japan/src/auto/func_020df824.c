/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020adb98();                         /* extern */
s32 func_020af068();                         /* extern */
s32 func_020df178();                /* extern */
s32 func_020df770();                         /* extern */

s32 func_020df824(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r7;
    s32 var_r0;
    s8 temp_r4;

    temp_r4 = func_020adb98(1) * 4;
    temp_r7 = func_020df178(arg0, 1) << 0x10;
    if ((s32) temp_r4 >= (s32) (s16) ((s16) (func_020af068(1) + (temp_r7 >> 0x10)) + 1)) {
        *arg1 = func_020df770(arg0);
        if (*arg1 != -1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    *arg1 = -1;
    return 0;
}
