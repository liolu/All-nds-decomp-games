/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020aced0();                   /* extern */
M2C_UNK func_ov011_02222e98();                   /* extern */
M2C_UNK func_ov011_02223138();        /* extern */
s32 func_ov011_02223200();                       /* extern */

void func_ov011_0222335c(s32 arg0) {
    s32 sp0[2];

    func_ov011_02223138(sp0, arg0 + 0x1C);
    func_020aced0(sp0);
    func_02016c68(sp0);
    if (func_02016cd0(arg0 + 0xD4) != 0) {
        func_02016c80(arg0 + 0xD4);
    }
    if (func_ov011_02223200(arg0) == 0) {
        func_ov011_02222e98(arg0);
    }
}
