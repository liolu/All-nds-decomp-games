#include "m2c.h"

extern M2C_UNK data_ov002_020f2a0c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_020f2794(void) {
    M2C_FIELD(&data_ov002_020f2a0c, s32 *, 0) = 0x1000;
    M2C_FIELD(&data_ov002_020f2a0c, s32 *, 4) = 0x1000;
    M2C_FIELD(&data_ov002_020f2a0c, s32 *, 8) = 0x1000;
}
