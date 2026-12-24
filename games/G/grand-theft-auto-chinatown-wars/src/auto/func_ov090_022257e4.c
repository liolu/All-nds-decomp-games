/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov090_02224d1c();   /* extern */
M2C_UNK func_ov090_02225740();                   /* extern */
M2C_UNK func_ov090_02225850(); /* extern */
M2C_UNK func_ov090_0222593c();                   /* extern */
extern M2C_UNK data_ov090_02227544;

void func_ov090_022257e4(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020a3818(sp18, &data_ov090_02227544);
    func_ov090_02225850(arg0 + 0x140, sp18, 0x50, 0x12C);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_ov090_02224d1c(arg0 + 0x180, 1, spC);
    func_ov090_0222593c(arg0 + 0x180);
    func_ov090_02225740(arg0);
}
