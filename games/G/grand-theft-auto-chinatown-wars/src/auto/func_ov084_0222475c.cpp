/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _s32_div_f(...);                           
M2C_UNK func_02001968(...);           
M2C_UNK func_02001970(...);              
M2C_UNK func_020a1984(...);                   
s32 func_020a22f4(...);                       
M2C_UNK func_020a2a98(...);        
M2C_UNK func_020a4e64(...); 
M2C_UNK func_ov084_022247c4(...); 

void func_ov084_0222475c(s8 *arg0) {
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020a1984(sp14);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (func_020a22f4(arg0 + 0x20));
    func_02001968(sp4, arg0 + 0x20);
    func_ov084_022247c4(sp8, sp4, M2C_FIELD(arg0, s32 *, 0x28));
    func_02001970(sp0, 0x3C000);
    func_020a4e64(spC, sp8, sp0);
    func_020a2a98(sp14, spC);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (((s32) (func_020a22f4(sp14)) / (s32) (0xA)));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (((s32) (func_020a22f4(sp14)) % (s32) (0xA)));
}
}
