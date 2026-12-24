/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020132d4();
s32 func_02013114(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r5;

    temp_r0 = func_020132d4();
    temp_r1 = (arg0 / temp_r0) + (((arg0 % temp_r0) != 0) ? 1 : 0);
    if (temp_r1 & 0x1F) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return (var_r0 + (temp_r1 >> 5)) * 4;
}
