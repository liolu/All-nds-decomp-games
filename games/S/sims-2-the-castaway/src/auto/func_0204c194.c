#include "m2c.h"

void func_0204c194(void *arg0, s32 arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0xD8);
    if (!(temp_r2 & 0x80)) {
        return;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0xD8) = (u16) (temp_r2 | 0x20);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xD8) = (u16) (temp_r2 & ~0x20);
}
