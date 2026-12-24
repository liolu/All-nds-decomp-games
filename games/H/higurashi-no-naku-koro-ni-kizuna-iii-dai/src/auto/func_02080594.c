#include "m2c.h"

void *func_02080594(void **arg0, s16 *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r2 = *arg0;
    *arg1   = M2C_FIELD(temp_r2, u8 *, 0) | (M2C_FIELD(temp_r2, u8 *, 1) << 8);
    temp_r1 = *arg0 + 2;
    *arg0   = temp_r1;
    return temp_r1;
}
