#include "m2c.h"

void func_02099a9c(void *arg0) {
    s32 temp_r2;

    temp_r2 = (M2C_FIELD(arg0, u8 *, 0x4B) - M2C_FIELD(arg0, u8 *, 0x49)) + 2;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x59) < temp_r2) {
        M2C_FIELD(arg0, u8 *, 0x59) = (u8) temp_r2;
    }
    M2C_FIELD(arg0, u8 *, 0x4B) = (u8) M2C_FIELD(arg0, u8 *, 0x49);
}
