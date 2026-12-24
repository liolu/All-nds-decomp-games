/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov103_02226840();
s32 func_020b7774();
void func_020a6ac4();
void func_020b4078();
void func_020ad314();
void func_020a6bcc();
void func_ov103_02220be0();
void func_ov103_022269c4(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    if (func_ov103_02226840(arg0) != 0) {
        if (func_020b7774(0, 2) != 0) {
            func_020a6ac4(sp0);
            func_020b4078(sp20, arg0 + 0x34);
            func_020ad314(arg0 + 0x34, sp20, 0x100000, sp0);
            func_020a6bcc(sp0);
            return;
        }
        func_020a6ac4(sp0);
        func_020b4078(sp8, arg0 + 0x34);
        func_ov103_02220be0(sp14, sp8);
        func_020ad314(arg0 + 0x34, sp14, 0x100000, sp0);
        func_020a6bcc(sp0);
    }
}
