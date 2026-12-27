/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020b1fc8();                         /* extern */
s32 func_020b337c();                         /* extern */
s32 func_020d4424();                         /* extern */
s32 func_020d491c();                /* extern */

s32 func_020d431c(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r7;
    s8 temp_r4;

    if (func_020d4424() == -1) {
        return 0;
    }
    temp_r4 = func_020b337c(1) * 4;
    temp_r7 = func_020d491c(arg0, 1) << 0x10;
    if ((s32) temp_r4 < (s32) (s16) ((s16) (func_020b1fc8(1) + (temp_r7 >> 0x10)) + 1)) {
        *arg1 = -1;
        return 0;
    }
    *arg1 = func_020d4424(arg0);
    return 1;
}
