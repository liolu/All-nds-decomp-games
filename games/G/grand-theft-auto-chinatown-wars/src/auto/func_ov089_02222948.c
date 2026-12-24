/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();           /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov089_02222948(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af454(arg0);
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
        func_020a6b2c(sp8, &data_021ec67c);
        func_020a7514(arg0 + 0x1C, sp8);
        func_020a6bcc(sp8);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x1C, sp0, 0x10D00000);
        func_020a2660(sp0);
    }
}
