/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */

void func_ov109_0222b6a4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov109_022260bc(sp8, arg0 + 0x1C);
    func_020b7848(sp0, arg0 + 0xE0);
    func_020abe58(sp8, sp0, 0, 0);
    func_02016c74(sp0);
    func_02016c68(sp8);
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
}
