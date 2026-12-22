#include "m2c.h"

void func_0206f4a4(void **arg0, s32 arg1) {
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = *arg0;
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x20C) = arg1;
        }
    }
}
