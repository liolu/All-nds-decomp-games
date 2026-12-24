/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001968(...);              
M2C_UNK func_020a4e64(...);   
M2C_UNK func_020a7b38(...);              
M2C_UNK func_ov063_0222c454(...); 

void func_ov063_0222c3f0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];

    func_02001968(sp0, arg2 + 8);
    func_02001968(spC, arg2 + 4);
    func_02001968(sp18, arg2);
    func_020a4e64(sp1C, arg1, sp18);
    func_020a4e64(sp10, arg1 + 4, spC);
    func_ov063_0222c454(sp24, sp1C, sp10);
    func_020a4e64(sp4, arg1 + 8, sp0);
    func_ov063_0222c454(sp2C, sp24, sp4);
    func_020a7b38(arg0, sp2C);
}
}
