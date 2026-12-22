/* compiler: 1.2/base */
#include "m2c.h"

void func_02076b08(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x12C) = 0;
        *arg0                            = NULL;
    }
}
