/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();         /* extern */

void func_ov091_02221cd4(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_02002008(sp0, 0);
        func_02002008(sp4, -4);
        func_02002008(sp8, 0);
        func_02001c34(spC, sp8, sp4, sp0);
        func_020a6e68(sp18, arg0 + 0x54, spC);
        func_020ac720(arg0 + 0x44, sp18, 0x100000);
    }
}
