/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0209a050();                         /* extern */
s32 func_0209b3d0();                         /* extern */
s32 func_020bb870();                         /* extern */
s32 func_020bbd6c();                /* extern */

s32 func_020bb7ec(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r7;
    s8 temp_r4;

    if (func_020bb870() == -1) {
        return 0;
    }
    temp_r4 = func_0209b3d0(2) * 4;
    temp_r7 = func_020bbd6c(arg0, 2) << 0x10;
    if ((s32) temp_r4 < (s32) (s16) ((s16) (func_0209a050(2) + (temp_r7 >> 0x10)) + 1)) {
        *arg1 = -1;
        return 0;
    }
    *arg1 = func_020bb870(arg0);
    return 1;
}
