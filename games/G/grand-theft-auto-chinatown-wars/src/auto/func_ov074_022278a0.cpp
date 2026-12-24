/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...);   
M2C_UNK func_02001968(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a4e64(...); 
M2C_UNK func_020a7b38(...);        
M2C_UNK func_ov074_0222791c(...);        
M2C_UNK func_ov074_02227930(...);        
extern M2C_UNK data_ov074_0222de60;

void func_ov074_022278a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02001968(sp0, arg3);
    func_02001968(sp4, arg2);
    func_ov074_02227930(sp8, arg1);
    func_020a4e64(spC, sp8, sp4);
    func_020a7b38(sp14, spC);
    func_02001968(sp18, arg2);
    func_ov074_0222791c(sp1C, arg1);
    func_020a4e64(sp20, sp1C, sp18);
    func_020a7b38(sp28, sp20);
    func_02001c34(sp2C, sp28, sp14, sp0);
    func_020a3818(sp38, &data_ov074_0222de60);
    func_01ff91c0(arg0, sp38, sp2C);
}
}
