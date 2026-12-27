#include "m2c.h"

void *func_ov006_0218c89c();            /* extern */

void func_ov006_0218b808(s32 arg0) {
    void *temp_r0;

    temp_r0                      = func_ov006_0218c89c(((arg0 + 1) * 4) + 8, 4);
    M2C_FIELD(temp_r0, s16 *, 0) = (s16) (arg0 + 1);
    M2C_FIELD(temp_r0, s8 *, 2)  = 0;
    M2C_FIELD(temp_r0, s8 *, 3)  = 0;
}
