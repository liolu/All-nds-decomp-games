/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov091_02223340(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020ad218(arg0 + 0x4C, 0x46);
        func_020ad208(arg0 + 0x4C, 0x3C);
        func_020b400c(sp8, &data_021ec67c);
        func_020ac968(arg0 + 0x4C, sp8, 0x100000);
        func_020a2660(sp8);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020ad218(arg0 + 0x54, 0x46);
        func_020ad208(arg0 + 0x54, 0x3C);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x54, sp0, 0x100000);
        func_020a2660(sp0);
    }
}
