/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov056_022250e8(s32 arg0) {
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a7004(arg0 + 0x54, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020b400c(sp18, &data_021ec67c);
        func_020ac968(arg0 + 0x54, sp18, 0x100000);
        func_020a2660(sp18);
    }
}
