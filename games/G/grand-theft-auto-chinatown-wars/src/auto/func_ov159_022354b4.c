/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_02007ac4();      /* extern */
M2C_UNK func_0200c430();                 /* extern */
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e0118;

void func_ov159_022354b4(void *arg0) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    void *temp_r0;
    void *temp_r1;
    void *temp_r2;
    void *var_r0;
    void *var_r0_2;

    temp_r1 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_r1 != NULL) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, void **, 0xA0) = NULL;
    }
    switch (M2C_FIELD(&data_021e263c, u32 *, 0x34)) {
        case 0:
        case 3:
            break;
        case 1:
            temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x14;
            if (temp_r1_2 != 0) {
                var_r0 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0x80, 0x160, 1, 0x10, 0, 0);
            } else {
                var_r0 = NULL;
            }
            M2C_FIELD(arg0, void **, 0xA0) = var_r0;
            break;
        case 2:
            temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4);
            if (temp_r1_3 != 0) {
                var_r0_2 = func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0x80, 0x160, 1, 0x10, 0, 0);
            } else {
                var_r0_2 = NULL;
            }
            M2C_FIELD(arg0, void **, 0xA0) = var_r0_2;
            break;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_r0 != NULL) {
        func_0200c430(temp_r0, 0);
        temp_r2                        = M2C_FIELD(arg0, void **, 0xA0);
        M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    }
}
