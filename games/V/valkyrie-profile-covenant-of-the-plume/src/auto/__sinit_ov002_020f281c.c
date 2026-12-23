#include "m2c.h"

extern M2C_UNK data_ov002_020f4580;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_020f281c(void) {
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0xC)  = 0xC00;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0x10) = 0;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0x14) = 0xCCC;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0x18) = -0xC00;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0x20) = 0xFFFFF334;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0x24) = 0xC00;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0x2C) = -0x8000;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 0)    = -0xC00;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 4)    = 0;
    M2C_FIELD(&data_ov002_020f4580, s32 *, 8)    = 0x2000;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov002_020f281c_ctor)(void) = __sinit_ov002_020f281c;
