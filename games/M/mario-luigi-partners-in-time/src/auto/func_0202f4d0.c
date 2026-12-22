/* compiler: 1.2/base */
#include "m2c.h"

void func_0202f4d0(void **arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x40) = arg1;
    }
}
