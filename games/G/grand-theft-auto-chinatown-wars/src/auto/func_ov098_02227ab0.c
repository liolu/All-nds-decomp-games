/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov098_0222d4ac;

void func_ov098_02227ab0(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_020bcdb4(sp4, &data_021ebfe9, 6, 7, 0);
    func_020abc28(arg0 + 0x3C, sp4);
    func_02016c68(sp4);
    func_020a3818(spC, &data_ov098_0222d4ac);
    func_020abd84(arg0 + 0x3C, spC, 1);
    func_020abdb8(arg0 + 0x3C, 0x10E);
}
