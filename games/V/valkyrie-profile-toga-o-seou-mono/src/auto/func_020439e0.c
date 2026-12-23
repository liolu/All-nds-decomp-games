#include "engine.h"
#include "m2c.h"

M2C_UNK func_0201d7e4(M2C_UNK, M2C_UNK);
s32 func_02043978(M2C_UNK);

void func_020439e0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 4)    = 0x800;
    temp_r0                      = func_02043978(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 8)    = temp_r0;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_0201d7e4(temp_r0 + (temp_r1 - 1), temp_r1);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 1)     = 0;
    M2C_FIELD(arg0, s8 *, 0)     = 1;
}
