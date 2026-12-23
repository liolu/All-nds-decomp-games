/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_02040388(void *arg0) {
    s32 var_r6;
    u32 var_r4;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x24);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x3C) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        var_r6 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x44) & 1) {
            var_r6 = 1;
        }
        M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32, s32), 0x3C)(arg0 + 0x28, 0, 0, 0 - var_r6, 0);
        var_r4 = 0;
        do {
            temp_r0_2 = M2C_FIELD(arg0, void **, 0x24);
            M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32),
                      0x38)(M2C_FIELD(temp_r0_2, s32 *, 0x2C) +
                                (var_r6 + M2C_FIELD(arg0, s32 *, 0x44) +
                                 ((var_r4 + M2C_FIELD(arg0, s32 *, 0x68)) * M2C_FIELD(temp_r0_2, s16 *, 0x1E) * 8)),
                            var_r4 << 8, 0x100);
            var_r4 += 1;
        } while (var_r4 < 0xC0U);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
