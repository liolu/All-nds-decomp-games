#include "m2c.h"

extern M2C_UNK data_ov008_020d3b20;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov008_020d2ebc(void) {
    M2C_FIELD(&data_ov008_020d3b20, s32 *, 0x18) = 0x80000;
    M2C_FIELD(&data_ov008_020d3b20, s32 *, 0x1C) = 0x96000;
    M2C_FIELD(&data_ov008_020d3b20, s32 *, 0x10) = 0xE0000;
    M2C_FIELD(&data_ov008_020d3b20, s32 *, 0x14) = 0xC0000;
    M2C_FIELD(&data_ov008_020d3b20, s32 *, 0)    = 0xE0000;
    M2C_FIELD(&data_ov008_020d3b20, s32 *, 4)    = 0xA8000;
    M2C_FIELD(&data_ov008_020d3b20, s16 *, 8)    = 0xE0;
    M2C_FIELD(&data_ov008_020d3b20, s16 *, 0xA)  = 0xA8;
    M2C_FIELD(&data_ov008_020d3b20, s16 *, 0xC)  = 0x100;
    M2C_FIELD(&data_ov008_020d3b20, s16 *, 0xE)  = 0xC0;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov008_020d2ebc_ctor)(void) = __sinit_ov008_020d2ebc;
