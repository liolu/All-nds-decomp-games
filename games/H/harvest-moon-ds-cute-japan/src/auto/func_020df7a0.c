/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020adb98();                         /* extern */
s32 func_020af068();                         /* extern */
s32 func_020df178();                /* extern */
s32 func_020df770();                         /* extern */

s32 func_020df7a0(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r7;
    s8 temp_r4;

    temp_r4 = func_020adb98(2) * 4;
    temp_r7 = func_020df178(arg0, 2) << 0x10;
    if ((s32) temp_r4 < (s32) (s16) ((s16) (func_020af068(2) + (temp_r7 >> 0x10)) + 1)) {
        *arg1 = -1;
        return 0;
    }
    *arg1 = func_020df770(arg0);
    return 1;
}
