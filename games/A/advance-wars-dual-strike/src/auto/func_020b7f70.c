/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b9904();                                /* extern */
s32 func_020b9a24();                                /* extern */

s32 func_020b7f70(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;

    temp_r4 = func_020b9904();
    temp_r0 = func_020b9a24();
    if (temp_r4 > 5) {
        var_r2_2 = 5;
    } else {
        var_r2_2 = temp_r4;
    }
    if (((s32) (temp_r4 - var_r2_2) < temp_r0) && ((s32) (temp_r4 + var_r2_2) > temp_r0)) {
        var_r1 = 0x80;
    } else {
        var_r1 = 0;
    }
    if (temp_r4 > temp_r0) {
        var_r2 = (temp_r4 - temp_r0) + 1;
    } else {
        var_r2 = (temp_r0 - temp_r4) + 1;
    }
    if (var_r2 & 0x80) {
        var_r2 = 0x7F;
    }
    return var_r2 | var_r1;
}
