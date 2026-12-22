/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_020155fc(void **arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x41) = arg1;
    }
}
