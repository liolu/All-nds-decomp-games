/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02001174(u8 *arg0) {
    s32 var_r2;
    u8 *var_r0;
    u8 temp_r1;

    var_r0 = arg0;
    var_r2 = 0;
loop_1:
    temp_r1 = *var_r0;
    if (temp_r1 != 0) {
        if ((u32) temp_r1 <= 0x7FU) {
            var_r2 += 1;
            var_r0 += 1;
        } else if ((u32) temp_r1 <= 0xBFU) {
            var_r0 += 1;
        } else if ((u32) temp_r1 <= 0xDFU) {
            var_r2 += 1;
            var_r0 += 2;
        } else if ((u32) temp_r1 <= 0xEFU) {
            var_r2 += 1;
            var_r0 += 3;
        } else if ((u32) temp_r1 <= 0xF7U) {
            var_r2 += 1;
            var_r0 += 4;
        } else if ((u32) temp_r1 <= 0xFDU) {
            var_r0 += 5;
            var_r2 += 1;
        } else {
            var_r0 += 1;
        }
        goto loop_1;
    }
    return var_r2;
}
