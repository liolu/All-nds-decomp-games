/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov103_02226e48();        /* extern */
M2C_UNK func_ov103_02227448(); /* extern */
extern M2C_UNK data_ov103_0222dc3c;
extern M2C_UNK data_ov103_0222dd54;

void func_ov103_02227408(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_ov103_02226e48(sp4, arg0 + 0x34);
    func_020a3818(spC, &data_ov103_0222dc3c);
    func_ov103_02227448(arg0 + 0x1208, sp4, spC, 2, &data_ov103_0222dd54);
    func_020b01b8(sp4);
}
