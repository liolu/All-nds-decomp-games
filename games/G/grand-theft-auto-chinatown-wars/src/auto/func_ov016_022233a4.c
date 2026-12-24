/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7cc0();              /* extern */
M2C_UNK func_ov016_0222440c();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov016_022233a4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af454();
    func_020ade9c(&data_021ec67c, 1);
    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        temp_r5_2 = func_020a6f30(sp8);
        func_02016c74(sp8);
        if (temp_r5_2 != 0) {
            func_020abcc4(sp0, &data_021ec67c);
            func_020b7cc0(sp0, 0xFF);
            func_02016c74(sp0);
        }
    }
    func_ov016_0222440c(arg0);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_02016c80(arg0 + 0x94);
}
