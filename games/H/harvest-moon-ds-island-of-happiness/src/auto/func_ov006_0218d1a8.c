#include "m2c.h"

void *func_ov006_0218c89c();        /* extern */

void func_ov006_0218d1a8(void) {
    void *temp_r0;

    temp_r0                        = func_ov006_0218c89c(0x10, 4);
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, void **, 4) = (void *) (temp_r0 + 8);
    M2C_FIELD(temp_r0, void **, 8) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
}
