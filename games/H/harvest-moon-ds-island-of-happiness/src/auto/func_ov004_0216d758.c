/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
extern s32 data_02107ca0;

void func_ov004_0216d758(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = data_02107ca0;
    var_r5  = 0;
    do {
        func_0203d4b4(temp_r4, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x10));
        var_r5 += 1;
    } while (var_r5 < 2);
}
