/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov093_022231b8(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(arg0 + 0x1C, sp0, 0x03000000);
        func_020a2660(sp0);
    }
}
