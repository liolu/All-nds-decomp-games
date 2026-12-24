/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020094e4(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
    if ((temp_r0 != NULL) && (arg1 != 0)) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x14) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x18);
    if ((temp_r0_2 != NULL) && (arg2 != 0)) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
}
