/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_02007ac4();      /* extern */
s32 func_ov161_0223588c();          /* extern */
extern M2C_UNK data_027e0118;

void func_ov161_022365f4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;

    temp_r1 = M2C_FIELD(arg0, void **, 0xE0);
    if (temp_r1 != NULL) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, void **, 0xE0) = NULL;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xFC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r0_2 = func_ov161_0223588c(arg0, 0, M2C_FIELD(arg0, s32 *, 0x90));
            if (temp_r0_2 != 0) {
                var_r0 = func_02007778(&data_027e0118, temp_r0_2, 0, 0, 0, 0xB, 0x136, 3, 0x10, 0, 0);
            } else {
                var_r0 = NULL;
            }
            M2C_FIELD(arg0, void **, 0xE0) = var_r0;
            temp_r2                        = M2C_FIELD(arg0, void **, 0xE0);
            M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
            return;
        case 1:
            temp_r0_3 = func_ov161_0223588c(arg0, 1, M2C_FIELD(arg0, s32 *, 0x90));
            if (temp_r0_3 != 0) {
                var_r0_2 = func_02007778(&data_027e0118, temp_r0_3, 0, 0, 0, 0xB, 0x136, 3, 0x10, 0, 0);
            } else {
                var_r0_2 = NULL;
            }
            M2C_FIELD(arg0, void **, 0xE0)   = var_r0_2;
            temp_r2_2                        = M2C_FIELD(arg0, void **, 0xE0);
            M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3));
            return;
        case 2:
            temp_r0_4 = func_ov161_0223588c(arg0, 6, M2C_FIELD(arg0, s32 *, 0x90));
            if (temp_r0_4 != 0) {
                var_r0_3 = func_02007778(&data_027e0118, temp_r0_4, 0, 0, 0, 0xB, 0x136, 3, 0x10, 0, 0);
            } else {
                var_r0_3 = NULL;
            }
            M2C_FIELD(arg0, void **, 0xE0)   = var_r0_3;
            temp_r2_3                        = M2C_FIELD(arg0, void **, 0xE0);
            M2C_FIELD(temp_r2_3, u8 *, 0x12) = (u8) (0x1C | (M2C_FIELD(temp_r2_3, u8 *, 0x12) & 3));
            return;
    }
}
