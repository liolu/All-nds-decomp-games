#include "m2c.h"

void func_ov001_021c2d28();
s32 func_0206d994();
s32 func_0206daac();
extern M2C_UNK data_021c1a60;

s32 func_ov001_021cae50(s32 arg0) {
    s32 sp0[3];

    func_ov001_021c2d28(M2C_FIELD(arg0, s32 *, 0x764), sp0);
    if ((u16) func_0206daac(&data_021c1a60, func_0206d994(&data_021c1a60, arg0 + 0x1A8, sp0)) & 4) {
        return 0x20;
    }
    return 16;
}
