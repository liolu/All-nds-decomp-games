/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_ov089_02225a44();        /* extern */
M2C_UNK func_ov089_02225a50();        /* extern */
M2C_UNK func_ov089_02225a74();                   /* extern */
M2C_UNK func_ov089_02225af4();        /* extern */
M2C_UNK func_ov089_02225b00();                   /* extern */
M2C_UNK func_ov089_02226934();                   /* extern */
M2C_UNK func_ov089_02226a04();                   /* extern */
M2C_UNK func_ov089_02226ac8();                   /* extern */

void func_ov089_022259d8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov089_02225a44(sp8, arg0 + 0x374);
    func_ov089_02225a50(arg0 + 0x3E8, sp8);
    func_02016c74(sp8);
    func_ov089_02225a74(arg0 + 0x2F8);
    func_ov089_02226ac8(arg0);
    func_ov089_02225a44(sp0, arg0 + 0x374);
    func_ov089_02225af4(arg0 + 0x2F8, sp0);
    func_02016c74(sp0);
    func_ov089_02225b00(arg0 + 0x2F8);
    func_ov089_02226934(arg0);
    func_ov089_02226a04(arg0);
}
