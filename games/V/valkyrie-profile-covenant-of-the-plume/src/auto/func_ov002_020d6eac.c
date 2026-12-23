#include "m2c.h"

void func_ov002_020d6eac(void *arg0, void *arg1) {
    void *temp_r3;

    temp_r3                         = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_r3, s32 *, 0x84) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r3, s32 *, 0x88) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0x8C) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x60)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x64)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x68)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x6C)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x70)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x74)    = (s32) M2C_FIELD(arg1, s32 *, 8);
}
