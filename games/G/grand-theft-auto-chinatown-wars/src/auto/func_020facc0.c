/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020030ac(); /* extern */
s32 func_020fb274();                                /* extern */
M2C_UNK func_020fb2d4();                         /* extern */
extern M2C_UNK data_021715c8;
extern M2C_UNK data_021eadc4;

void func_020facc0(s32 arg0) {
    func_020030ac(&data_021715c8, func_020fb274(), &data_021eadc4, 0x2C, 1, 0);
    func_020fb2d4(arg0);
}
