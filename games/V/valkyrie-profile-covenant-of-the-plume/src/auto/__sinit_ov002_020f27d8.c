#include "m2c.h"

extern M2C_UNK data_ov002_020f3620;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_020f27d8(void) {
    M2C_FIELD(&data_ov002_020f3620, s32 *, 0x18) = 0;
    M2C_FIELD(&data_ov002_020f3620, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_ov002_020f3620, s32 *, 0x20) = 0;
    M2C_FIELD(&data_ov002_020f3620, s32 *, 0)    = -0xC00;
    M2C_FIELD(&data_ov002_020f3620, s32 *, 4)    = 0;
    M2C_FIELD(&data_ov002_020f3620, s32 *, 8)    = 0x1000;
    M2C_FIELD(&data_ov002_020f3620, s32 *, 0xC)  = -0x1000;
    M2C_FIELD(&data_ov002_020f3620, s32 *, 0x10) = 0;
    M2C_FIELD(&data_ov002_020f3620, s32 *, 0x14) = 0x800;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov002_020f27d8_ctor)(void) = __sinit_ov002_020f27d8;
