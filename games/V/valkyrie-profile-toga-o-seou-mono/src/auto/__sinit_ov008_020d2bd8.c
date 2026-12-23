#include "m2c.h"

extern M2C_UNK data_ov008_020d3618;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov008_020d2bd8(void) {
    M2C_FIELD(&data_ov008_020d3618, s32 *, 0) = 0xE0000;
    M2C_FIELD(&data_ov008_020d3618, s32 *, 4) = 0xA0000;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov008_020d2bd8_ctor)(void) = __sinit_ov008_020d2bd8;
