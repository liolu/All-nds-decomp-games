#include "m2c.h"

extern M2C_UNK data_ov002_020f3df0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_020f2920(void) {
    M2C_FIELD(&data_ov002_020f3df0, s32 *, 0) = 0x2000;
    M2C_FIELD(&data_ov002_020f3df0, s32 *, 4) = 0xA00;
    M2C_FIELD(&data_ov002_020f3df0, s32 *, 8) = -0x2000;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov002_020f2920_ctor)(void) = __sinit_ov002_020f2920;
