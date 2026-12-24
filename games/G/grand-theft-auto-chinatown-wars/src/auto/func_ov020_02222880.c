/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001968();
void func_020a6cf8();
void func_020a15b0();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a17c8();
s32 func_ov020_02222880(s32 arg0, s32 arg1) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 var_r4;

    func_02001968(sp18, arg0 + 0xB8);
    func_020a6cf8(sp1C, arg0 + 0x1C);
    func_020a15b0(sp10, sp1C, sp18, 0, 0);
    func_020a6b2c(sp8, arg1);
    func_02001970(sp4, 0x1000);
    if (func_020aa5f0(sp10, sp8, sp4) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020a6bcc(sp8);
    func_020a17c8(sp10);
    return var_r4;
}
