/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203fc24(s32, M2C_UNK);                /* extern */
extern s32 data_020f0780;

void func_0203fab8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD((data_020f0780 + (var_r5 * 4)), s32 *, 0x18);
        if (temp_r0 != 0) {
            func_0203fc24(temp_r0, arg0);
        }
        var_r5 += 1;
    } while (var_r5 < 5);
}
