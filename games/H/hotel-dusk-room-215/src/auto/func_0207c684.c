#include "m2c.h"

void func_0206d95c();
void func_0207c684(void *arg0) {

    if (M2C_FIELD(arg0, u8 *, 0x30c) != 2) {
        return;
    }
    func_0206d95c(arg0, 1, 0, M2C_FIELD(arg0, s32 *, 0x324), M2C_FIELD(arg0, s32 *, 0x328), M2C_FIELD(arg0, s32 *, 0x32c),
                  M2C_FIELD(arg0, s32 *, 0x330));
    M2C_FIELD(arg0, s32 *, 0x310) = (s32) (M2C_FIELD(arg0, s32 *, 0x310) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x320) != 0xF) {
        M2C_FIELD(arg0, u8 *, 0x30c) = (u8) (M2C_FIELD(arg0, u8 *, 0x30c) - 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x30c) = (u8) (M2C_FIELD(arg0, u8 *, 0x30c) + 1);
}
