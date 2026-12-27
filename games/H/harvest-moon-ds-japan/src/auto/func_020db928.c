/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020aa3c0();                         /* extern */
s32 func_020ab8a0();                         /* extern */
s32 func_020db268();                /* extern */
s32 func_020db874();                         /* extern */

s32 func_020db928(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r7;
    s8 temp_r4;

    temp_r4 = func_020aa3c0(1) * 4;
    temp_r7 = func_020db268(arg0, 1) << 0x10;
    if ((s32) temp_r4 < (s32) (s16) ((s16) (func_020ab8a0(1) + (temp_r7 >> 0x10)) + 1)) {
        *arg1 = -1;
        return 0;
    }
    *arg1 = func_020db874(arg0);
    return 1;
}
