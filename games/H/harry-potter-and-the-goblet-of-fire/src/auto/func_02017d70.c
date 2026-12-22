/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02017d70(void **arg0) {
    void *temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0x148) = 0;
        *arg0                            = NULL;
    }
}
