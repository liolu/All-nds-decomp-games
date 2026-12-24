/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_020b400c();
void func_020ac968();
void func_020a2660();
void func_ov097_02222af0(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x4C) != 0) && (func_020a74d8(arg0 + 0x3C) != 0)) {
        func_020b7848(sp14, arg0 + 0x3C);
        func_020ac428(arg0 + 0x4C, sp14, -1, 1, 0, 1, 1);
        func_02016c74(sp14);
    }
    func_020b400c(spC, arg0 + 0x54);
    func_020ac968(arg0 + 0x5C, spC, 0x10D00000);
    func_020a2660(spC);
}
