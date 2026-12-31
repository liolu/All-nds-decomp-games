#include "m2c.h"

void func_ov001_021c2d28();
s32 func_0206d994();
s32 func_0206daac();
s32 func_ov001_021cacf0();
extern M2C_UNK data_021c1a60;

s32 func_ov001_021cad8c(s32 arg0) {
    s32 sp0[3];
    u16 temp_r4;

    func_ov001_021c2d28(M2C_FIELD(arg0, s32 *, 0x764), sp0);
    temp_r4 = (u16) func_0206daac(&data_021c1a60, func_0206d994(&data_021c1a60, arg0 + 0x1A8, sp0));
    if (func_ov001_021cacf0(arg0, 1) != 0) {
        return 1;
    }
    if (temp_r4 & 4) {
        return 4;
    }
    return 8;
}
