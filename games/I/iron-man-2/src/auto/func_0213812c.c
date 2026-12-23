/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0213812c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    void **temp_r0_2;
    void **temp_r0_3;
    void *var_r5;
    void *var_r5_2;

    if (arg1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_r0 - 1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
            var_r4 = 0;
            var_r5 = arg0;
            do {
                temp_r0_2 = M2C_FIELD(var_r5, void ***, 0xC);
                if (temp_r0_2 != NULL) {
                    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x14)(temp_r0_2, arg1);
                }
                var_r4 += 1;
                var_r5 += 4;
            } while (var_r4 < 0xD);
            M2C_FIELD(arg0, u8 *, 0x5A) = 1U;
        }
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x5A) != 0) {
            var_r4_2 = 0;
            var_r5_2 = arg0;
            do {
                temp_r0_3 = M2C_FIELD(var_r5_2, void ***, 0xC);
                if (temp_r0_3 != NULL) {
                    M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, s32), 0x14)(temp_r0_3, arg1);
                }
                var_r4_2 += 1;
                var_r5_2 += 4;
            } while (var_r4_2 < 0xD);
            M2C_FIELD(arg0, u8 *, 0x5A) = 0U;
        }
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
    }
}
