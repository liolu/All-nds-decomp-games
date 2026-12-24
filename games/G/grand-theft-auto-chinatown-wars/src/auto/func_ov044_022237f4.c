/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac5a4();         /* extern */
M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov044_022237f4(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x5CC) != 0) && (func_020a6f30(arg0 + 0x5CC) != 0)) {
        func_020aced0(arg0 + 0x5CC);
        func_020ad194(arg0 + 0x5CC);
        func_020ace88(arg0 + 0x5CC, 0xA);
        func_020ace88(arg0 + 0x5CC, 1);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac5a4(arg0 + 0x5CC, sp0, 0xC3140000);
        func_020a2660(sp0);
    }
}
