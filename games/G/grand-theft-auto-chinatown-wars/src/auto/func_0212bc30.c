/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212cfb4();                   /* extern */
M2C_UNK func_0212cfec();   /* extern */
M2C_UNK func_0212d06c();        /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern s8 data_021f5200;
extern M2C_UNK data_021f5378;

void func_0212bc30(M2C_UNK *arg0, s32 arg1) {
    s32 sp0[23];
    s32 temp_r6;

    func_0212cfb4(sp0);
    temp_r6 = func_021366d4();
    func_0212cfec(sp0, &data_021f5378, 0x14);
    func_0212cfec(sp0, arg0, arg1);
    func_0212d06c(sp0, &data_021f5378);
    func_021366e8(temp_r6);
    data_021f5200 = 1;
}
