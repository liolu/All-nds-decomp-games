/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a77cc();              /* extern */
s32 func_020abc5c();                       /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();        /* extern */

void func_ov106_02222750(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a77cc(sp8, arg0 + 0x1C);
    func_0209a8ec(sp10, sp8);
    func_020a6bcc(sp8);
    if ((func_020a74d8(sp10) != 0) && (func_020abc5c(sp10) == 0)) {
        func_020b400c(sp0, sp10);
        func_020ac968(arg0 + 0x1C, sp0, 0x10D00000);
        func_020a2660(sp0);
    }
    func_02016c68(sp10);
}
