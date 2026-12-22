#include "m2c.h"

extern M2C_UNK data_020ffc58;

void func_0203809c(void) {
    if (M2C_FIELD(&data_020ffc58, u8 *, 0x49C) == 0) {
        M2C_FIELD(&data_020ffc58, u16 *, 0x2C) = (u16) (M2C_FIELD(&data_020ffc58, u16 *, 0x2C) + 1);
    }
    if ((u32) M2C_FIELD(&data_020ffc58, u32 *, 0x71C) < 0x014996C4U) {
        M2C_FIELD(&data_020ffc58, u32 *, 0x71C) = (u32) (M2C_FIELD(&data_020ffc58, u32 *, 0x71C) + 1);
    }
}
