/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();         /* extern */
M2C_UNK func_020aa438();                         /* extern */
s32 func_020aa5f0();       /* extern */
extern M2C_UNK data_021ec67c;

void func_02017180(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r6;

    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r6 = func_020aa5f0(arg1, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r6 != 0) {
        func_020aa438(arg1);
        func_02016c80(arg2);
        return;
    }
    func_020a7770(&data_021ec67c, arg1, arg2);
}
