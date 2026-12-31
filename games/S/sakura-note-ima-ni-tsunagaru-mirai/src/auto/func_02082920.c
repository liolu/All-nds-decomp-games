#include "m2c.h"

void func_02082920(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x20);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK (**)(), 0x44)(temp_r0);
    M2C_FIELD(arg0, void ***, 0x20) = NULL;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}
