/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov108_02224b3c(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
        func_020ad194(&data_021ec67c);
        func_020a6b2c(sp0, arg0 + 0x48);
        func_020a7514(&data_021ec67c, sp0);
        func_020a6bcc(sp0);
    }
}
