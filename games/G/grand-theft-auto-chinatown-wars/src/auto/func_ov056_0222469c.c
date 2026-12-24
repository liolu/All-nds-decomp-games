/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020bf734(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b0d4;

void func_ov056_0222469c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov056_0222b0d4);
    func_020bf734(sp0, &data_021ebfe9, spC);
    func_020aa8d0(arg0 + 0x24, sp0);
    func_020aa800(sp0);
}
