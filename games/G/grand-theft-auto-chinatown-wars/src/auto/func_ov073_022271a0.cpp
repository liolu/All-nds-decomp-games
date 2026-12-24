/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_02001968(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c48(...);                         
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_020a2998(...);   
M2C_UNK func_020a2b44(...);              
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020b778c(...); 
M2C_UNK func_020bc66c(...);                    
M2C_UNK func_ov073_02220be0(...);        
M2C_UNK func_ov073_02227238(...);  

void func_ov073_022271a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02001ff8(sp3C, arg3);
    func_020a6cf8(sp30, arg2);
    func_020a2998(arg0, sp3C, sp30);
    func_02001c48(arg0);
    func_02002008(spC, 0);
    func_02001968(sp14, arg0 + 4);
    func_ov073_02220be0(sp10, arg0);
    func_02001c34(sp48, sp14, sp10, spC);
    func_020bc66c(arg0, 6);
    func_02002008(sp0, 3);
    func_02002008(sp4, -3);
    func_020b778c(sp8, sp4, sp0);
    func_ov073_02227238(sp48, sp8);
    func_020a6cf8(sp18, arg2);
    func_01ff91c0(sp24, sp18, sp48);
    func_020a2b44(arg0, sp24);
}
}
