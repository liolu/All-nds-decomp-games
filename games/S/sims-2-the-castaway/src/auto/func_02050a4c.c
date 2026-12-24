#include "m2c.h"

void func_02050a4c(void *arg0, s32 arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x80);
    if (!(temp_r2 & 0x40)) {
        return;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x80) = (u16) (temp_r2 | 0x10);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x80) = (u16) (temp_r2 & ~0x10);
}
