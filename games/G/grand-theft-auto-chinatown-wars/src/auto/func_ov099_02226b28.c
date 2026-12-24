/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a671c();              /* extern */
M2C_UNK func_020abc14();              /* extern */
s32 func_ov099_02226b1c();                 /* extern */
s32 func_ov099_02226b78(); /* extern */
extern M2C_UNK data_ov099_02228c20;

s32 func_ov099_02226b28(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020abc14(sp10, arg0);
    func_020a671c(sp8, arg1);
    func_020a671c(sp0, arg2);
    temp_r4 = func_ov099_02226b78(func_ov099_02226b1c(&data_ov099_02228c20), sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_02016c68(sp10);
    return temp_r4;
}
