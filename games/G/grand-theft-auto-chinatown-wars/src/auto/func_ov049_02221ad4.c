/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_ov049_02221b2c();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov049_02221ad4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020a6b2c(sp8, arg0 + 0x5C);
        func_020a7514(&data_021ec67c, sp8);
        func_020a6bcc(sp8);
        func_020a6b2c(sp0, &data_021ec67c);
        func_020a7514(arg0 + 0x5C, sp0);
        func_020a6bcc(sp0);
    }
    func_ov049_02221b2c(arg0);
}
