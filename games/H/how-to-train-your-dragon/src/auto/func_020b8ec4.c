/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b8ec4(void **arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r2 = *arg0;
    temp_r1 = M2C_FIELD(temp_r2, void **, 0x30);
    *arg0   = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x2C) = 0;
    }
    return temp_r2;
}
