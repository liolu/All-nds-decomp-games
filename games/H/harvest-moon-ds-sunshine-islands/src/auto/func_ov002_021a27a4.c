#include "m2c.h"

s32 func_0208d6c8();                         /* extern */
s32 func_0208d750();                                /* extern */
s32 func_ov002_021a288c();                          /* extern */

s32 func_ov002_021a27a4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0208d750();
    temp_r0 = func_ov002_021a288c();
    if (temp_r4 == temp_r0) {
        return 0;
    }
    if (temp_r4 > temp_r0) {
        return temp_r4 - temp_r0;
    }
    return func_0208d6c8(arg0);
}
