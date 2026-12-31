#include "m2c.h"

s32 func_ov001_021c4b90(s32 arg0) {
    s32 sp8;
    s32 sp4;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(s32, s32, s32, s32 *, s32 *), 0x80)(arg0, M2C_FIELD(arg0, s32 *, 0x1A8), M2C_FIELD(arg0, s32 *, 0x1AC), &sp4, &sp8);
    if ((sp4 > -0x20000) && (sp4 < 0x120000) && (sp8 > -0x20000) && (sp8 < 0xE0000)) {
        return 1;
    }
    return 0;
}
