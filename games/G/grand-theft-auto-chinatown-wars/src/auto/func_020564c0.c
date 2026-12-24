/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();      /* extern */
M2C_UNK func_0200c48c();                 /* extern */
extern M2C_UNK data_027e0118;

void func_020564c0(void *arg0, void *arg1) {
    s8 var_r1;
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *var_r0;
    void *var_r0_2;

    temp_r1 = M2C_FIELD(arg0, void **, 0x88);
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
            func_02007ac4(&data_027e0118, temp_r1, 1);
        } else {
            func_02007ac4(&data_027e0118, temp_r1, 0);
        }
        M2C_FIELD(arg0, void **, 0x88) = NULL;
    }
    if (arg1 != NULL) {
        M2C_FIELD(arg0, void **, 0x88) = arg1;
        temp_r1_2                      = M2C_FIELD(arg0, void **, 0x88);
        temp_r0_2                      = M2C_FIELD(temp_r1_2, u8 *, 0x14);
        if (temp_r0_2 == 2) {
            var_r0_2 = M2C_FIELD(temp_r1_2, void **, 0x2C);
        } else if (temp_r0_2 == 3) {
            var_r0_2 = M2C_FIELD(M2C_FIELD(temp_r1_2, void **, 0x2C), void **, 0xC);
        } else {
            var_r0_2 = NULL;
        }
        if (var_r0_2 != NULL) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s8 *, 0x8C) = var_r1;
        func_0200c48c(M2C_FIELD(arg0, void **, 0x88), 1);
    }
}
