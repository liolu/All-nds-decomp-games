/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */

void func_ov000_02212d3c(void *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02001c34(sp54, sp2C, sp28, sp24);
    func_02001c54(arg0, sp54);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02001c34(sp48, sp20, sp1C, sp18);
    func_02001c54(arg0 + 0x10, sp48);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02002008(sp14, 0);
    func_02001c34(sp3C, sp14, sp10, spC);
    func_02001c54(arg0 + 0x20, sp3C);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp30, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x3C, sp30);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
