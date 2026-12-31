#include "m2c.h"

void func_ov001_021c2cf8(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x258);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0x258) = NULL;
}
