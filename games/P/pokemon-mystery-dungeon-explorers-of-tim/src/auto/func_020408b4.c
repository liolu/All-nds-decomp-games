#include "m2c.h"

extern void *data_020a8680;

void func_020408b4(void) {
    M2C_FIELD(data_020a8680, u32 *, 0x1C4) = (u32) (M2C_FIELD(data_020a8680, u32 *, 0x1C4) + 1);
    if ((u32) M2C_FIELD(data_020a8680, u32 *, 0x1C4) > 0xF423FU) {
        M2C_FIELD(data_020a8680, u32 *, 0x1C4) = 0xF423FU;
    }
}
