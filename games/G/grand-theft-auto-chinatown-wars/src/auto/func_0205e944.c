/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_0205e944(void *arg0) {
    s32 temp_r1;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x24) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x28) = NULL;
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x4C);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK (**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x4C) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}
