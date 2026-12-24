/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_027e0118;

void func_ov190_0223653c(s32 arg0) {
    u32 sp4;
    s32 sp0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r7;
    u32 temp_r0;
    u32 var_r4;
    u32 var_r4_2;
    void *temp_r6;
    void *temp_r6_2;

    sp4    = 0;
    sp0    = 0;
    var_r7 = 0;
    do {
        var_r4 = 0;
    loop_2:
        temp_r6 = arg0 + (0x14 * (var_r4 + sp0));
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x430);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
            M2C_FIELD(temp_r6, s32 *, 0x430) = 0;
        }
        var_r4 += 1;
        if (var_r4 < 3U) {
            goto loop_2;
        }
        var_r4_2 = 0;
    loop_6:
        temp_r6_2 = arg0 + (0x14 * (var_r4_2 + var_r7));
        temp_r1_2 = M2C_FIELD(temp_r6_2, s32 *, 0x4E4);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
            M2C_FIELD(temp_r6_2, s32 *, 0x4E4) = 0;
        }
        var_r4_2 += 1;
        if (var_r4_2 < 9U) {
            goto loop_6;
        }
        var_r7 += 9;
        sp0 += 3;
        temp_r0 = sp4 + 1;
        sp4     = temp_r0;
    } while (temp_r0 < 3U);
}
