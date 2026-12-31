#include "m2c.h"

void func_0203b2b0(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x274);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK (**)(), 0x44)(temp_r0);
    M2C_FIELD(arg0, void ***, 0x274) = NULL;
}
