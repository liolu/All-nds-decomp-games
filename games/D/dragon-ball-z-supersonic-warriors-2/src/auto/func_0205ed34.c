#include "m2c.h"

extern u8 data_020d6244;
extern void *data_020d6248;

void func_0205ed34(void) {
    u32 temp_r0;
    u32 var_r0;

    if (data_020d6244 != 0xFF) {
        return;
    }
    temp_r0 = M2C_FIELD(data_020d6248, u32 *, 0x30);
    if (temp_r0 < 1U) {
        var_r0 = 2;
    } else {
        var_r0 = temp_r0 - 1;
    }
    M2C_FIELD(data_020d6248, u32 *, 0x30) = var_r0;
}
