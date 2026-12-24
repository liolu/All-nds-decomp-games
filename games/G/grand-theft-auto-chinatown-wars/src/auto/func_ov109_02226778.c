/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov109_02225f00();                /* extern */
M2C_UNK func_ov109_022260bc();     /* extern */
M2C_UNK func_ov109_022267e4();                /* extern */

void func_ov109_02226778(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x105) = 0;
    func_ov109_022260bc(sp8, arg0 + 0x1C);
    func_ov109_022260bc(sp0, arg0 + 0x1C);
    func_020a6cf8(sp10, sp0);
    func_020abe24(sp8, sp10, 0, 0);
    func_02016c68(sp0);
    func_02016c68(sp8);
    func_ov109_022267e4(arg0 + 0x120);
    func_ov109_02225f00(arg0 + 0x188);
    func_02016c80(arg0 + 0x118);
}
