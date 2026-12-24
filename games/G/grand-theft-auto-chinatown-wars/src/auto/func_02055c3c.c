/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();           /* extern */
M2C_UNK func_02007ac4();      /* extern */
M2C_UNK func_020534b4();                      /* extern */
extern M2C_UNK data_0215e368;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;

void *func_02055c3c(void *arg0) {
    s32 var_r2;
    u8 temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e368;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r1 != NULL) {
        temp_r0 = M2C_FIELD(temp_r1, u8 *, 0x14);
        if (temp_r0 == 2) {
            var_r0 = M2C_FIELD(temp_r1, void **, 0x2C);
        } else if (temp_r0 == 3) {
            var_r0 = M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x2C), void **, 0xC);
        } else {
            var_r0 = NULL;
        }
        if (var_r0 != NULL) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        func_02007ac4(&data_027e0118, temp_r1, var_r2);
        M2C_FIELD(arg0, void **, 0x88) = NULL;
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0x8C);
    if (temp_r1_2 != NULL) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, void **, 0x8C) = NULL;
    }
    func_020534b4(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
