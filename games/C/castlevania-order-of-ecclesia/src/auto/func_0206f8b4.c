#include "m2c.h"

void func_0206f8b4(void *arg0) {
    void *temp_r1;

    temp_r1                         = M2C_FIELD(arg0, void **, 0x124);
    M2C_FIELD(temp_r1, s32 *, 0xDC) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xDC) & ~0x80000);
    M2C_FIELD(temp_r1, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xD0) & ~0x8000);
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 0) {
        M2C_FIELD(temp_r1, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xD0) & ~0x10000);
    }
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 1) {
        M2C_FIELD(temp_r1, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xD0) & ~0x20000);
    }
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 3) {
        M2C_FIELD(temp_r1, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xD0) & ~0x80000);
    }
}
