/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02012648(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x48)(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 0x48)(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 0x48)(temp_r0_3);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r0_4 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 0x48)(temp_r0_4);
}
