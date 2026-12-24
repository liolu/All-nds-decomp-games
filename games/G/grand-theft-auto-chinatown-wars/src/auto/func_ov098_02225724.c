/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov098_02225724(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020a6b2c(sp8, &data_021ec67c);
    func_020a7514(arg0 + 0x3C, sp8);
    func_020a6bcc(sp8);
    func_020a6b2c(sp0, arg0 + 0x3C);
    func_020a7514(&data_021ec67c, sp0);
    func_020a6bcc(sp0);
}
