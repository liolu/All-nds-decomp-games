/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_021ff7d0();
s32 func_ov001_021ff89c();
s32 func_ov001_021ff874();
void func_ov001_021ff844();
extern M2C_UNK data_ov001_0221b320;
extern M2C_UNK data_ov001_0221b340;

void func_ov001_021ff324(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[2];

    func_ov001_021ff7d0((s32) sp8, 0, 8);
    M2C_FIELD(sp8, s8 *, 1)  = 2;
    M2C_FIELD(sp8, s16 *, 2) = (s16) func_ov001_021ff89c(0x5790);
    M2C_FIELD(sp8, s32 *, 4) = func_ov001_021ff874(M2C_FIELD(&data_ov001_0221b320, s32 *, 0x34));
    if ((arg2 == 0xFF) || (M2C_FIELD(&data_ov001_0221b340, s8 *, 0x1C) == 0)) {
        M2C_FIELD(sp8, s32 *, 4) = -1;
    }
    func_ov001_021ff844(arg3, arg0, arg1, 0, /* extra? */ sp8, /* extra? */ 8);
}
