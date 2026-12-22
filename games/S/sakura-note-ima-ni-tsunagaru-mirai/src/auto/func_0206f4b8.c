#include "m2c.h"

void func_0206f4b8(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = *arg0;
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x220) = arg1;
            M2C_FIELD(temp_r0, s32 *, 0x224) = arg2;
        }
    }
}
