#include "m2c.h"

void func_020adb64(void *arg0) {
    M2C_FIELD((void *) 0x040004C0, s32 *, 0) = (s32) (M2C_FIELD(arg0, u16 *, 0xA) | (M2C_FIELD(arg0, u16 *, 8) << 0x10));
    M2C_FIELD((void *) 0x040004C0, s32 *, 4) = (s32) (M2C_FIELD(arg0, u16 *, 0xC) | (M2C_FIELD(arg0, u16 *, 0xE) << 0x10));
}
