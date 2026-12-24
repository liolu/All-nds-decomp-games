/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_ov112_0223725c(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r2;

    temp_r5 = arg0 + 0x990;
    temp_r4 = arg1 * 4;
    temp_r3 = *(s32 *) ((s8 *) temp_r5 + temp_r4);
    if (temp_r3 != 0) {
        if (arg1 < 0xF) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        func_02007ac4((s32) &data_027e0118, temp_r3, var_r2);
    }
    *(s32 *) ((s8 *) temp_r5 + temp_r4) = 0;
}
