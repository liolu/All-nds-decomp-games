/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a2904;
extern M2C_UNK func_0207c414;
extern M2C_UNK func_0207c468;

s32 func_0202b060(void *arg0) {
    M2C_UNK *var_r0_2;
    s32 temp_r1;
    s32 temp_r6;
    s8 var_r0;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r5;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r6                      = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    temp_r5                      = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 4), void **, 0xD0);
    if (M2C_FIELD(temp_r5, s32 *, 0xE8) != M2C_FIELD(temp_r5, s32 *, 0x68)) {
        temp_r0 = func_0206ab28(8);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a2904;
            if (temp_r6 != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            M2C_FIELD(temp_r0, s8 *, 4) = var_r0;
        }
        temp_r0_2 = func_0206ab28(0xC);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, void **, 8) = temp_r0;
        }
        M2C_FIELD(temp_r0_2, void **, 0)                      = (void *) M2C_FIELD(temp_r5, void **, 8);
        M2C_FIELD(temp_r0_2, void **, 4)                      = (void *) (temp_r5 + 8);
        M2C_FIELD(M2C_FIELD(temp_r5, void **, 8), void **, 4) = temp_r0_2;
        M2C_FIELD(temp_r5, void **, 8)                        = temp_r0_2;
    } else {
        if (temp_r6 != 0) {
            var_r0_2 = &func_0207c468;
        } else {
            var_r0_2 = &func_0207c414;
        }
        M2C_FIELD(temp_r5, M2C_UNK **, 0xF0) = var_r0_2;
    }
    return 0;
}
