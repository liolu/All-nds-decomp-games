#include "m2c.h"

void func_0206f4d0(void **arg0) {
    void *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = *arg0;
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s32 *, 0x28)  = (s32) (M2C_FIELD(temp_r3, s32 *, 0x28) | 0x800);
            M2C_FIELD(temp_r3, s32 *, 0x264) = 1;
            *arg0                            = NULL;
        }
    }
}
