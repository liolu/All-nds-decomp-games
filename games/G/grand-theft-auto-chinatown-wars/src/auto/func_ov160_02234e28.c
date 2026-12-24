/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

s32 func_ov160_02234e28(s32 arg0) {
    s32 sp0;
    s32 temp_r1;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    sp0    = arg0;
    var_r5 = arg0;
    do {
        temp_r1 = *(M2C_UNK *) var_r5;
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
            *(M2C_UNK *) var_r5 = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0x28);
    return sp0;
}
