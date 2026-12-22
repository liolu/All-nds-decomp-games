#include "m2c.h"

void func_02089438(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x5E) = (s16) M2C_FIELD(arg0, s16 *, 0x34);
    M2C_FIELD(arg0, s16 *, 0x60) = (s16) M2C_FIELD(arg0, s16 *, 0x36);
    M2C_FIELD(arg0, s16 *, 0x62) = (s16) ((u32) (M2C_FIELD(arg0, s32 *, 0x40) << 0x17) >> 0x17);
    M2C_FIELD(arg0, s16 *, 0x64) = (s16) ((u32) (M2C_FIELD(arg0, s32 *, 0x40) << 0xE) >> 0x17);
}
