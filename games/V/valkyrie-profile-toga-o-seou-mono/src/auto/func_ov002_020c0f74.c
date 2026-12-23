#include "m2c.h"

s32 func_ov002_020c0f74(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xBF) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0xBD) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0xC0) = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg0, s8 *, 0x50) = (s8) (M2C_FIELD(arg1, u8 *, 1) & ~0x80);
    return 1;
}
