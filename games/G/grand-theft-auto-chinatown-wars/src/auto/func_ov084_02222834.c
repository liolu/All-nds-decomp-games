/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

s32 func_ov084_02222834(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_020bceb8(spC, &data_021ebfe9, arg1, 0);
    func_020abc28(arg0, spC);
    func_02016c68(spC);
    if (func_020a74d8(arg0) == 0) {
        return 0;
    }
    func_020acb28(arg0, 1);
    func_020abd84(arg0, arg2, 1);
    func_020abdb8(arg0, arg3);
    func_020a6b2c(sp4, arg0);
    func_020a7e60(sp14, &data_021ec7a8, sp4, 4, 1);
    func_020aa8d0(arg0 + 8, sp14);
    func_020aa800(sp14);
    func_020a6bcc(sp4);
    return 1;
}
