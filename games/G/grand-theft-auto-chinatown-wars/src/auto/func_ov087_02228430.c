/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov087_02228470(); /* extern */
M2C_UNK func_ov087_022284fc();                   /* extern */
extern M2C_UNK data_ov087_0222ae3c;
extern M2C_UNK data_ov087_0222ae48;
extern M2C_UNK data_ov087_0222c1c4;

void func_ov087_02228430(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_02016cf0(arg0, &data_ov087_0222c1c4);
    func_020a3818(sp0, &data_ov087_0222ae48);
    func_020a3818(spC, &data_ov087_0222ae3c);
    func_ov087_02228470(arg0 + 0x160, spC, sp0);
    func_ov087_022284fc(arg0);
}
