/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_020a1574();        /* extern */
s32 func_020a15a0();                  /* extern */
M2C_UNK func_020a29c4();              /* extern */
M2C_UNK func_020a6cf8();        /* extern */
extern M2C_UNK data_021ec67c;

s32 func_020b98a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020a6cf8(sp10, &data_021ec67c);
    func_020a29c4(sp10, arg1);
    func_02001968(sp8, sp10);
    func_020a1574(spC, sp8);
    func_02001960(sp10, spC);
    func_02001968(sp0, sp14);
    func_020a1574(sp4, sp0);
    func_02001960(sp14, sp4);
    if ((func_020a15a0(sp10, arg2) != 0) && (func_020a15a0(sp14, arg2) != 0)) {
        return 1;
    }
    return 0;
}
