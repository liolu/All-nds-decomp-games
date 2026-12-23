#include "m2c.h"

void func_ov002_020bfddc(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 0;
    M2C_FIELD(arg0, s8 *, 0xB9)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x3F) = 1;
        M2C_FIELD(arg0, s8 *, 0x40) = 0;
    }
}
