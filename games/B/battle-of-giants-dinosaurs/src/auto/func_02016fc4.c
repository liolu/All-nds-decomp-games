/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019c8();              /* extern */
M2C_UNK func_02015780(); /* extern */
extern M2C_UNK data_020b1abc;
extern s32 data_020c1aac;

void func_02016fc4(s32 arg0) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    if (!(data_020c1aac & 1)) {
        sp0 = 0x1000;
        sp4 = 0;
        sp8 = 0;
        func_02015780(&data_020b1abc, &sp8, &sp4, &sp0);
        data_020c1aac |= 1;
    }
    func_020019c8(arg0, &data_020b1abc);
}
