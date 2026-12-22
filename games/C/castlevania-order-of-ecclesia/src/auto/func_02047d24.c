#include "m2c.h"

void func_02047d24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) | 0x08000000);
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) ((M2C_FIELD(arg0, s32 *, 0xD0) | 0x91) & ~0x204000);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (M2C_FIELD(arg0, s32 *, 0xDC) & ~2);
    M2C_FIELD(arg0, u16 *, 0x80) = (u16) (M2C_FIELD(arg0, u16 *, 0x80) | 1);
    M2C_FIELD(arg0, s32 *, 0x48) = 0x258;
    M2C_FIELD(arg0, s32 *, 0x40) = -0x3200;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x230;
    M2C_FIELD(arg0, s8 *, 0x112) = 1;
}
