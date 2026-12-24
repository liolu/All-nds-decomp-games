/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov051_02225d40();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_02225cd0(s32 arg0) {
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0x88) != 0) {
        func_020af454(arg0);
        func_02016c80(arg0 + 0x28);
        func_020a7004(arg0 + 0x88, 1, 1, 1, 1, 1, 1, 1, 0, 0);
        func_020abf64(arg0 + 0x88, 1);
        func_020b400c(sp18, &data_021ec67c);
        func_020aca90(arg0 + 0x88, sp18, 0x100000);
        func_020a2660(sp18);
        func_ov051_02225d40(arg0);
    }
}
