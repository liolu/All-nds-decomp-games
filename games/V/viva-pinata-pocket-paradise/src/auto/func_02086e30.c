/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02086e30(void **arg0) {
    void *temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0x100) = (s32) (4 | M2C_FIELD(temp_r3, s32 *, 0x100));
    }
}
