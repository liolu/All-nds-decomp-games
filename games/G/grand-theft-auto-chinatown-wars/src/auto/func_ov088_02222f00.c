/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov088_02222f00(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020aced0(arg0 + 0x1C);
        func_020abf90(arg0 + 0x1C, 0);
        func_020abf64(arg0 + 0x1C, 1);
        func_020b400c(sp8, &data_021ec67c);
        func_020aca90(arg0 + 0x1C, sp8, 0x23100000);
        func_020a2660(sp8);
    }
    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020aced0(arg0 + 0x24);
        func_020abf90(arg0 + 0x24, 0);
        func_020abf64(arg0 + 0x24, 1);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x24, sp0, 0x23100000);
        func_020a2660(sp0);
    }
}
