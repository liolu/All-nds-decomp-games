/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov091_02223260();     /* extern */
M2C_UNK func_ov091_02223294(); /* extern */
M2C_UNK func_ov091_02223c58();     /* extern */

void func_ov091_02223dc4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x2F0) = 1;
    func_ov091_02223260(sp8, arg0 + 0x4E0);
    func_ov091_02223c58(sp0, arg0 + 0x300);
    func_ov091_02223294(arg0 + 0x3A8, sp8, sp0, 1);
    func_02016c68(sp0);
    func_020b01b8(sp8);
}
