#include "m2c.h"

void func_02099a6c(void *arg0) {
    s32 temp_r2;

    temp_r2 = (M2C_FIELD(arg0, u8 *, 0x4A) - M2C_FIELD(arg0, u8 *, 0x48)) + 2;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x58) < temp_r2) {
        M2C_FIELD(arg0, u8 *, 0x58) = (u8) temp_r2;
    }
    M2C_FIELD(arg0, u8 *, 0x4A) = (u8) M2C_FIELD(arg0, u8 *, 0x48);
    M2C_FIELD(arg0, s8 *, 0x56) = 0;
}
