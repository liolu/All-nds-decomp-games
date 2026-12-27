#include "m2c.h"

s32 func_ov006_0218b83c();  /* extern */
void *func_ov006_0218c89c();        /* extern */
extern void *data_ov006_02194f8c;

void func_ov006_02176fc8(void) {
    void *temp_r0;

    temp_r0                                     = func_ov006_0218c89c(0x64, 4);
    data_ov006_02194f8c                         = temp_r0;
    M2C_FIELD(data_ov006_02194f8c, s32 *, 0x60) = func_ov006_0218b83c(8, temp_r0, 0xC);
}
