/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();      /* extern */
M2C_UNK func_0200c3dc();                 /* extern */
M2C_UNK func_0200c3f4();                 /* extern */
extern M2C_UNK data_027e0118;

void func_0200c528(void *arg0) {
    u8 temp_r1;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r1;
    void *var_r1_2;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x14);
        if (temp_r1 == 2) {
            var_r1 = M2C_FIELD(temp_r0, void **, 0x2C);
        } else if (temp_r1 == 3) {
            var_r1 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2C), void **, 0xC);
        } else {
            var_r1 = NULL;
        }
        if (var_r1 != NULL) {
            func_0200c3f4(temp_r0, 0);
        }
        temp_r0_2 = M2C_FIELD(arg0, void **, 8);
        if (M2C_FIELD(temp_r0_2, u8 *, 0x14) == 1) {
            var_r1_2 = M2C_FIELD(temp_r0_2, void **, 0x2C);
        } else {
            var_r1_2 = NULL;
        }
        if (var_r1_2 != NULL) {
            func_0200c3dc(temp_r0_2, 0);
        }
        func_02007ac4(&data_027e0118, M2C_FIELD(arg0, void **, 8), 0);
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
}
