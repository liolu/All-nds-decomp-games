/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a1574();        /* extern */
M2C_UNK func_020a29c4();              /* extern */
M2C_UNK func_020a2b30();   /* extern */
s32 func_020a2bb4();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
extern M2C_UNK data_021ec67c;

s32 func_020bb660(s32 arg0, s32 arg1) {
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(&data_021ec67c) == 0) {
        return 0;
    }
    if (func_020a6f30(&data_021ec67c) == 0) {
        return 0;
    }
    func_020a6cf8(sp28, &data_021ec67c);
    func_020a29c4(sp28, arg1);
    func_02001968(sp20, sp28);
    func_020a1574(sp24, sp20);
    func_02001960(sp28, sp24);
    func_02001968(sp18, sp2C);
    func_020a1574(sp1C, sp18);
    func_02001960(sp2C, sp1C);
    func_02001970(spC, 0x1666);
    func_020a2b30(sp10, 0x64, spC);
    if (func_020a2bb4(sp28, sp10) != 0) {
        func_02001970(sp8, 0x1666);
        func_020a2b30(sp0, 0x64, sp8);
        if (func_020a2bb4(sp2C, sp0) != 0) {
            return 1;
        }
    }
    return 0;
}
