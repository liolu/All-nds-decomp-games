/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_ov046_022250cc();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov046_02225058(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];

    func_020a2e2c(1, 0);
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a7004(arg0 + 0x4C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a6b2c(sp20, arg0 + 0x4C);
        func_020a7514(&data_021ec67c, sp20);
        func_020a6bcc(sp20);
        func_020a6b2c(sp18, &data_021ec67c);
        func_020a7514(arg0 + 0x4C, sp18);
        func_020a6bcc(sp18);
    }
    func_ov046_022250cc(arg0);
}
