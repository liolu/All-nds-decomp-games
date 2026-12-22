/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02017e30(void **arg0) {
    void *temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x10C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x10C) | 4);
    }
}
