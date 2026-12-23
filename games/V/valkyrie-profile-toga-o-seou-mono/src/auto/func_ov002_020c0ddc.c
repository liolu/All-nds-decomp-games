#include "m2c.h"

s32 func_ov002_020c0ddc(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0x45) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x46) = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg0, u8 *, 0x47) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, s8 *, 0x48) = (s8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0xA8);
    M2C_FIELD(arg0, u8 *, 0x49) = (u8) M2C_FIELD(arg0, u8 *, 0x46);
    M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    return 1;
}
