#include "m2c.h"

void func_0201944c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r1 == 1) {
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0xB;
        M2C_FIELD(arg0, s8 *, 0x9D)  = 1;
        return;
    }
    if (temp_r1 == 0x10) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0xE;
    M2C_FIELD(arg0, s8 *, 0x9D)  = 1;
}
