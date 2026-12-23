/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a2904;
extern M2C_UNK func_0207c414;
extern M2C_UNK func_0207c468;

void func_0200d2f0(void *arg0, void *arg1) {
    M2C_UNK *var_r0;
    u8 temp_r6;
    void *temp_r0;
    void *temp_r0_2;

    temp_r6 = M2C_FIELD(arg0, u8 *, 4);
    if (M2C_FIELD(arg1, s32 *, 0xE8) != M2C_FIELD(arg1, s32 *, 0x68)) {
        temp_r0 = func_0206ab28(8);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a2904;
            M2C_FIELD(temp_r0, u8 *, 4)       = temp_r6;
        }
        temp_r0_2 = func_0206ab28(0xC);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, void **, 8) = temp_r0;
        }
        M2C_FIELD(temp_r0_2, void **, 0)                   = (void *) M2C_FIELD(arg1, void **, 8);
        M2C_FIELD(temp_r0_2, void **, 4)                   = (void *) (arg1 + 8);
        M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 4) = temp_r0_2;
        M2C_FIELD(arg1, void **, 8)                        = temp_r0_2;
        return;
    }
    if (temp_r6 != 0) {
        var_r0 = &func_0207c468;
    } else {
        var_r0 = &func_0207c414;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0xF0) = var_r0;
}
