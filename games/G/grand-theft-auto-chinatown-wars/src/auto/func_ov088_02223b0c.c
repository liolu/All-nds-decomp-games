/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov088_02222004();
void func_020a6ac4();
void func_020a6cf8();
void func_020b4078();
void func_01ff91c0();
void func_020ad314();
void func_020a6bcc();
void func_020a2998();
void func_ov088_02223b0c(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    if (func_ov088_02222004() != 0) {
        func_020a6ac4(sp0);
        func_020a6cf8(sp38, arg0 + 0x1C);
        func_020b4078(sp2C, arg0 + 0x1C);
        func_01ff91c0(sp44, sp38, sp2C);
        func_020ad314(arg0 + 0x1C, sp44, 0x100000, sp0);
        func_020a6bcc(sp0);
        return;
    }
    func_020a6ac4(sp0);
    func_020a6cf8(sp14, arg0 + 0x1C);
    func_020b4078(sp8, arg0 + 0x1C);
    func_020a2998(sp20, sp14, sp8);
    func_020ad314(arg0 + 0x1C, sp20, 0x100000, sp0);
    func_020a6bcc(sp0);
}
