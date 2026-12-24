/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020b8e08();                 /* extern */
M2C_UNK func_ov000_022081a8();                /* extern */
M2C_UNK func_ov000_0220d830();           /* extern */
extern M2C_UNK data_ov000_02217250;

void func_ov000_0220d7bc(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02016cf0(arg0, &data_ov000_02217250);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_02001c54(arg0 + 0x2C, spC);
    M2C_FIELD(arg0, s8 *, 0x22) = 0;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    func_ov000_022081a8(arg0);
    func_020b8e08(arg0, 1);
    func_ov000_0220d830(arg0, 1);
}
