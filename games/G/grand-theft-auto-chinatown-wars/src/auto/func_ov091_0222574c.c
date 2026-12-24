/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6ff0();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_020ac084();                   /* extern */
M2C_UNK func_ov091_02223c58();        /* extern */
M2C_UNK func_ov091_02223c64();                   /* extern */
M2C_UNK func_ov091_022257d4();                   /* extern */

void func_ov091_0222574c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov091_02223c58(sp18, arg0 + 0x300);
    temp_r5 = func_020a74d8(sp18);
    func_02016c68(sp18);
    if (temp_r5 != 0) {
        func_ov091_02223c64(arg0 + 0x3A8);
        func_ov091_02223c58(sp10, arg0 + 0x300);
        func_020ac084(sp10);
        func_02016c68(sp10);
        func_ov091_02223c58(sp8, arg0 + 0x300);
        func_020a6ff0(sp8);
        func_02016c68(sp8);
        func_ov091_02223c58(sp0, arg0 + 0x300);
        func_020abf34(sp0, 0);
        func_02016c68(sp0);
        func_ov091_022257d4(arg0 + 0x300);
    }
}
