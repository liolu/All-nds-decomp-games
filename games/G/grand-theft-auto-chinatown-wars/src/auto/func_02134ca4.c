/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f945c;
extern s32 data_027e0024;

s32 func_02134ca4(u32 arg0) {
    u32 var_r0;
    s32 var_r3;
    s32 *var_r4;

    var_r0 = arg0;
    var_r4 = &data_027e0024;
    var_r3 = 0;
loop_1:
    if (var_r0 & 1) {
        if ((var_r3 >= 8) && (var_r3 <= 0xB)) {
            return *((M2C_UNK *) ((s8 *) &data_021f945c + ((var_r3 - 8) * 0xC)));
        }
        if ((var_r3 >= 3) && (var_r3 <= 6)) {
            return *((M2C_UNK *) ((s8 *) &data_021f945c + ((var_r3 + 1) * 0xC)));
        }
        return *var_r4;
    }
    var_r3 += 1;
    var_r0 = var_r0 >> 1;
    var_r4 = (s32 *) ((s8 *) var_r4 + 4);
    if (var_r3 >= 0x16) {
        return 0;
    }
    goto loop_1;
}
