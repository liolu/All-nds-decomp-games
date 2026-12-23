/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020420bc(void **arg0) {
    void *temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0x154) = 0;
        *arg0                            = NULL;
    }
}
