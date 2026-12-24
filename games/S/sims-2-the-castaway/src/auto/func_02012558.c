#include "m2c.h"

void func_02012558(void *arg0) {
    s32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x4A0) + 1;
    M2C_FIELD(arg0, s32 *, 0x4A0) = temp_r1;
    if (temp_r1 == 0xC8) {
        M2C_FIELD(arg0, s32 *, 0x4AC) = 1;
    }
}
