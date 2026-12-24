#include "m2c.h"

extern u8 data_020d6174;
extern void *data_020d6178;

void func_0204554c(void) {
    u32 temp_r0;
    u32 var_r0;

    if (data_020d6174 != 0xFF) {
        return;
    }
    temp_r0 = M2C_FIELD(data_020d6178, u32 *, 0x30);
    if (temp_r0 < 1U) {
        var_r0 = 2;
    } else {
        var_r0 = temp_r0 - 1;
    }
    M2C_FIELD(data_020d6178, u32 *, 0x30) = var_r0;
}
