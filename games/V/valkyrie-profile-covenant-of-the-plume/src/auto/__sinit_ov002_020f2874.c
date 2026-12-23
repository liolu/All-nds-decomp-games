#include "m2c.h"

extern M2C_UNK data_ov002_020f383c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_020f2874(void) {
    M2C_FIELD(&data_ov002_020f383c, s32 *, 0) = 0x2000;
    M2C_FIELD(&data_ov002_020f383c, s32 *, 4) = 0x1333;
    M2C_FIELD(&data_ov002_020f383c, s32 *, 8) = -0x2000;
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov002_020f2874_ctor)(void) = __sinit_ov002_020f2874;
