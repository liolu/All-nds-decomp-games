/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();
void func_020a6ac4();
void func_020b4078();
void func_020ad314();
void func_020a6bcc();
void func_ov058_02220cf8();
void func_ov058_02220c8c(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    if (func_020b7774(0, 2) != 0) {
        func_020a6ac4(sp0);
        func_020b4078(sp20, arg0 + 0x1C);
        func_020ad314(arg0 + 0x1C, sp20, 0x100000, sp0);
        func_020a6bcc(sp0);
        return;
    }
    func_020a6ac4(sp0);
    func_020b4078(sp8, arg0 + 0x1C);
    func_ov058_02220cf8(sp14, sp8);
    func_020ad314(arg0 + 0x1C, sp14, 0x100000, sp0);
    func_020a6bcc(sp0);
}
