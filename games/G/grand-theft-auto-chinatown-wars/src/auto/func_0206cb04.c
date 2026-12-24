/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_0206cb04(s32 arg0, u32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r7;
    u32 var_r5;
    void *var_r2;

    var_r5  = arg1;
    temp_r4 = var_r5 * 4;
    temp_r7 = arg0 + 0x6C;
    temp_r1 = *(s32 *) ((s8 *) temp_r7 + temp_r4);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
        *(s32 *) ((s8 *) temp_r7 + temp_r4) = 0;
    }
    if (var_r5 < 0x13U) {
        var_r2 = arg0 + temp_r4;
        do {
            temp_r1_2 = M2C_FIELD(var_r2, s32 *, 0x70);
            if (temp_r1_2 != 0) {
                M2C_FIELD(var_r2, s32 *, 0x6C) = temp_r1_2;
                M2C_FIELD(var_r2, s32 *, 0x70) = 0;
            }
            var_r5 += 1;
            var_r2 += 4;
        } while (var_r5 < 0x13U);
    }
}
