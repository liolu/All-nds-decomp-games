#include "m2c.h"

void func_02085064(void *arg0) {
    s32 *temp_r2;

    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(arg0, s32 *, 0xC0);
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xC8);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    temp_r2                      = M2C_FIELD(arg0, s32 **, 0xD8);
    if (temp_r2 != NULL) {
        *temp_r2 = M2C_FIELD(arg0, s32 *, 0xDC);
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x74);
}
