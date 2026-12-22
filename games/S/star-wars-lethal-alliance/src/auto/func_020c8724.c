#include "m2c.h"

void func_020c8724(void *arg0, s16 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x4C) = arg1;
    }
}
