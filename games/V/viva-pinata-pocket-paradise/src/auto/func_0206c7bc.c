/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206c7bc(void *arg0, s32 arg1) {
    s32 sp0;
    s8 var_r1;
    u32 var_r4;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    if (arg1 == 0) {
        sp0 = 1;
    } else {
        sp0 = 0;
    }
    do {
        temp_r0 = M2C_FIELD(var_r5, void **, 0x1C);
        if (temp_r0 != NULL) {
            if (arg1 == 0) {
                if (0x80 & M2C_FIELD(temp_r0, s32 *, 0x44)) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                M2C_FIELD((arg0 + var_r4), s8 *, 0x28) = var_r1;
                temp_r0_2                              = M2C_FIELD(var_r5, void **, 0x1C);
                M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(void *, s32), 8)(temp_r0_2, sp0);
            } else {
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, u8), 8)(temp_r0,
                                                                                      M2C_FIELD((arg0 + var_r4), u8 *, 0x28));
                M2C_FIELD((arg0 + var_r4), s8 *, 0x28) = 0;
            }
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 3U);
}
