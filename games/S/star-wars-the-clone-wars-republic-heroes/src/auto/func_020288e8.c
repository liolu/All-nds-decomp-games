/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a2904;
extern M2C_UNK func_0207c414;

void func_020288e8(s32 arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r5;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x1A8);
    if (temp_r0 != NULL) {
        temp_r5 = M2C_FIELD(temp_r0, void **, 0xD0);
        if (M2C_FIELD(temp_r5, s32 *, 0xE8) != M2C_FIELD(temp_r5, s32 *, 0x68)) {
            temp_r0_2 = func_0206ab28(8);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_020a2904;
                M2C_FIELD(temp_r0_2, s8 *, 4)       = 0;
            }
            temp_r0_3 = func_0206ab28(0xC);
            if (temp_r0_3 != NULL) {
                M2C_FIELD(temp_r0_3, void **, 8) = temp_r0_2;
            }
            M2C_FIELD(temp_r0_3, void **, 0)                      = (void *) M2C_FIELD(temp_r5, void **, 8);
            M2C_FIELD(temp_r0_3, void **, 4)                      = (void *) (temp_r5 + 8);
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 8), void **, 4) = temp_r0_3;
            M2C_FIELD(temp_r5, void **, 8)                        = temp_r0_3;
            return;
        }
        M2C_FIELD(temp_r5, M2C_UNK **, 0xF0) = &func_0207c414;
    }
}
