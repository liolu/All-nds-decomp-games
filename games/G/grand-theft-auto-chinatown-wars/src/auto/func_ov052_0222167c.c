/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020accec();          /* extern */
extern M2C_UNK data_021ec67c;

void func_ov052_0222167c(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020a6b2c(sp0, &data_021ec67c);
        func_020a7514(arg0 + 0x24, sp0);
        func_020a6bcc(sp0);
        func_020accec(arg0 + 0x24, 1, 0xEA, 0);
    }
}
