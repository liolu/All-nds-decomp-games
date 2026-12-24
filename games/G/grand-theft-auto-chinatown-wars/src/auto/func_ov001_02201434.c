/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126998();                                /* extern */
M2C_UNK func_02127060();              /* extern */
M2C_UNK func_ov001_0220141c(); /* extern */

void func_ov001_02201434(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp4[1];

    M2C_FIELD(sp4, s8 *, 4)  = 8;
    M2C_FIELD(sp4, s8 *, 5)  = 2;
    M2C_FIELD(sp8, s32 *, 4) = -1;
    M2C_FIELD(sp4, s16 *, 6) = 0x1E6;
    func_02127060(func_02126998(), sp4);
    func_ov001_0220141c(arg0, sp8, sp4, arg1, arg2);
}
