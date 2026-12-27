/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a90dc();                         /* extern */
s32 func_020aa5ac();                         /* extern */
s32 func_020d9cc8();                /* extern */
s32 func_020da2bc();                         /* extern */

s32 func_020da2ec(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r7;
    s8 temp_r4;

    temp_r4 = func_020a90dc(2) * 4;
    temp_r7 = func_020d9cc8(arg0, 2) << 0x10;
    if ((s32) temp_r4 < (s32) (s16) ((s16) (func_020aa5ac(2) + (temp_r7 >> 0x10)) + 1)) {
        *arg1 = -1;
        return 0;
    }
    *arg1 = func_020da2bc(arg0);
    return 1;
}
