#include "m2c.h"

void func_02035e68(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x30);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x1C)(temp_r0);
}
