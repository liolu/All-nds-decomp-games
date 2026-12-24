#include "m2c.h"

extern void *data_020d6014;

s32 func_0202cca4(void) {
    if (M2C_FIELD(data_020d6014, u8 *, 0x5E) == 0) {
        return 0;
    }
    if ((u32) M2C_FIELD(M2C_FIELD(data_020d6014, void **, 0x6C), u16 *, 0x8D0) < 0xC800U) {
        return 0;
    }
    if (M2C_FIELD(data_020d6014, u8 *, 0x61) != 0) {
        return 0;
    }
    M2C_FIELD(data_020d6014, u8 *, 0x61)  = 0x40U;
    M2C_FIELD(data_020d6014, s16 *, 0x44) = 0x80;
    M2C_FIELD(data_020d6014, s16 *, 0x46) = 0x94;
    M2C_FIELD(data_020d6014, s8 *, 0x4C)  = 1;
    return 1;
}
