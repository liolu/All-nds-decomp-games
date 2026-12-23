#include "m2c.h"

void func_0206d63c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    temp_r0                       = M2C_FIELD(arg0, void ***, 0xEC);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
}
