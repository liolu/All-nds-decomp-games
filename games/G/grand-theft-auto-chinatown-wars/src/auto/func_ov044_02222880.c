/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020b400c();              /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov044_022227d8();                  /* extern */
s32 func_ov044_022228f4();                       /* extern */

void func_ov044_02222880(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020abf90(arg0 + 0x4C, 0);
        func_020abf64(arg0 + 0x4C, 1);
        func_020b400c(sp0, func_ov044_022227d8(arg0 + 0x64, func_020b7774(0, func_ov044_022228f4(arg0 + 0x64))));
        func_020ac968(arg0 + 0x4C, sp0, 0x100000);
        func_020a2660(sp0);
        func_020ace88(arg0 + 0x4C, 1);
        func_020ace88(arg0 + 0x4C, 0xA);
    }
}
