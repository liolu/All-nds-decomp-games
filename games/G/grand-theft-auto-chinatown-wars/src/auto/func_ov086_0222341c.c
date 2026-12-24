/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov086_0222341c(s32 arg0) {
    s32 spC[2];

    func_020af454();
    func_020b43d0(&data_021ebfe8, 0x17E, 0x3C, 0xD, 0, 0, 0x3F);
    func_020ad194(&data_021ec67c);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a6b2c(spC, arg0 + 0x34);
        func_020a7514(&data_021ec67c, spC);
        func_020a6bcc(spC);
    }
}
