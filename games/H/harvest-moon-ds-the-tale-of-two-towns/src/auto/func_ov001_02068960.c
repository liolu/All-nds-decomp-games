/* compiler: dsi/1.2 */
#include "m2c.h"

s16 func_ov001_02068960(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = (arg0 - 0x1000) * 0x1E;
    var_r0  = (s32) ((temp_r3 + ((u32) (temp_r3 >> 0xC) >> 0x13)) * 8) >> 0x10;
    if (arg1 != 0) {
        var_r0 = 0x1E - var_r0;
    }
    return (s16) var_r0;
}
