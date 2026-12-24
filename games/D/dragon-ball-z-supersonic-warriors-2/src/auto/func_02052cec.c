#include "m2c.h"

extern u8 data_020d61d4;
extern void *data_020d61d8;

void func_02052cec(void) {
    u32 temp_r0;
    u32 var_r0;

    if (data_020d61d4 != 0xFF) {
        return;
    }
    temp_r0 = M2C_FIELD(data_020d61d8, u32 *, 0x38);
    if (temp_r0 < 1U) {
        var_r0 = 3;
    } else {
        var_r0 = temp_r0 - 1;
    }
    M2C_FIELD(data_020d61d8, u32 *, 0x38) = var_r0;
}
