#include "m2c.h"

extern void *data_020f0a30;

void func_0204e2ec(void *arg0) {
    data_020f0a30                = arg0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 0xA;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0xA7;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0xA;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0x85;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x23;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
