/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020753a0(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(), 0x44)(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 0x44)(temp_r0_2);
    }
}
