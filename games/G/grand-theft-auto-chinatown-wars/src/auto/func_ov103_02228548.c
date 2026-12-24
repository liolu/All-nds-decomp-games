/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a723c();              /* extern */
M2C_UNK func_ov103_02227068();         /* extern */
M2C_UNK func_ov103_02227bd8();              /* extern */
M2C_UNK func_ov103_02227ecc(); /* extern */
M2C_UNK func_ov103_02227f64();        /* extern */
M2C_UNK func_ov103_022285b0();         /* extern */

void func_ov103_02228548(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC[2];
    s32 sp4[2];

    func_ov103_02227068(arg0 + 0xD8, arg0 + 0x1C, 0);
    func_ov103_022285b0(arg0 + 0xD8, arg1, arg2);
    func_ov103_02227bd8(arg0 + 0xD8, 1);
    func_020a2a3c(spC, 0, 0);
    func_ov103_02227ecc(arg0 + 0xD8, spC, 1, 1, 1);
    func_02002a58(spC);
    func_ov103_02227f64(sp4, arg0 + 0xD8);
    func_020a723c(sp4, 1);
    func_02016c68(sp4);
}
