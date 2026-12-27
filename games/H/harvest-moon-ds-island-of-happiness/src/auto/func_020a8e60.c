#include "m2c.h"

void func_020a8e60(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2, s8 *, 0x10) = 1;
    *arg0                          = NULL;
}
