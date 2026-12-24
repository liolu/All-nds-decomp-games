/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov058_02225814();        /* extern */

void func_ov058_02229298(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov058_02225814(sp8, arg1 + 0x1C);
    func_020b7848(sp0, arg0 + 0xFC);
    func_020abe58(sp8, sp0, arg2, 0);
    func_02016c74(sp0);
    func_02016c68(sp8);
}
