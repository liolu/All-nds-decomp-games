/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov058_0222616c();                       /* extern */
M2C_UNK func_ov058_022262c8();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov058_02226298(s32 arg0) {
    s32 sp0[2];

    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_020b400c(sp0, &data_021ec67c);
        func_ov058_022262c8(arg0 + 0x1C, sp0);
        func_020a2660(sp0);
    }
}
