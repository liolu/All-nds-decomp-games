#include "m2c.h"

extern M2C_UNK data_ov008_020d3728;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov008_020d2cb8(void) {
    M2C_FIELD(&data_ov008_020d3728, s32 *, 0)    = 0xB6000;
    M2C_FIELD(&data_ov008_020d3728, s32 *, 4)    = 0x72000;
    M2C_FIELD(&data_ov008_020d3728, s32 *, 0x10) = 0xBE000;
    M2C_FIELD(&data_ov008_020d3728, s32 *, 0x14) = 0x7A000;
    M2C_FIELD(&data_ov008_020d3728, s32 *, 8)    = 0x58000;
    M2C_FIELD(&data_ov008_020d3728, s32 *, 0xC)  = 0x54000;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov008_020d2cb8_ctor)(void) = __sinit_ov008_020d2cb8;
