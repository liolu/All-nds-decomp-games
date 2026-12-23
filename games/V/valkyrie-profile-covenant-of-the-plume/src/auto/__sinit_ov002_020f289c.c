#include "m2c.h"

extern M2C_UNK data_ov002_020f3c38;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_020f289c(void) {
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0xC)  = 0xC00;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0x10) = 0x1000;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0x14) = 0xCCC;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0x18) = -0xC00;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0x1C) = -0x400;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0x20) = -0xCCC;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0x24) = -0xC00;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0x28) = 0x1000;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0x2C) = 0xCCC;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 0)    = 0xC00;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 4)    = -0x400;
    M2C_FIELD(&data_ov002_020f3c38, s32 *, 8)    = -0xCCC;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov002_020f289c_ctor)(void) = __sinit_ov002_020f289c;
