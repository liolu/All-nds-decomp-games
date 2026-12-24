#include "m2c.h"

void *func_02039438();                       /* extern */

s32 func_02046af8(M2C_UNK arg0) {
    s32 var_r4;
    u16 temp_r5;
    u8 temp_r1;

    var_r4  = -1;
    temp_r5 = M2C_FIELD(func_02039438(), u16 *, 0x46);
    temp_r1 = M2C_FIELD(func_02039438(arg0), u8 *, 0x48);
    if (temp_r5 & 1) {
        if ((u32) temp_r1 <= 5U) {
            var_r4 = 0x1E;
        } else if ((u32) temp_r1 >= 0x1EU) {
            var_r4 = temp_r1 * 0xF;
        } else {
            var_r4 = temp_r1 * 0xA;
        }
        if (var_r4 > 0x1F4) {
            var_r4 = 0x1F4;
        }
    } else if (temp_r5 & 2) {
        if ((u32) temp_r1 <= 5U) {
            var_r4 = 0x14;
        } else if ((u32) temp_r1 >= 0x1EU) {
            var_r4 = temp_r1 * 0xA;
        } else {
            var_r4 = temp_r1 * 5;
        }
    }
    return var_r4;
}
