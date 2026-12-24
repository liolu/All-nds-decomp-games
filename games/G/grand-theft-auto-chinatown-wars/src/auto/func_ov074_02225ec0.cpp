/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff84f8(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001ff8(...);                   
s32 func_020a22f4(...);                       
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a4e64(...); 
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a7b38(...);        
M2C_UNK func_020b4054(...);              
s32 func_020b780c(...);                             
M2C_UNK func_ov074_022248e0(...); 
s32 func_ov074_0222c14c(...);                          

s32 func_ov074_02225ec0(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;
    s32 var_r0;

    func_02001ff8(sp34);
    func_ov074_022248e0(sp40, func_ov074_0222c14c(), sp34);
    func_020a6cf8(sp28, arg0 + 0x1C);
    func_020a2998(sp4C, sp40, sp28);
    func_020b4054(sp1C, arg0 + 0x1C);
    func_01ff84f8(sp10, sp4C, sp1C);
    func_020a7b38(sp18, sp10);
    func_02001970(sp0, 0x2800);
    func_020a4e64(sp4, sp18, sp0);
    func_020a7b38(spC, sp4);
    temp_r4 = (s32) (func_020b780c(0x3C));
    var_r0 = (s32) (temp_r4 + func_020a22f4(spC));
    if (var_r0 < 0) {
        var_r0 = (s32) (0);
    }
    if (var_r0 > 0xFE) {
        var_r0 = (s32) (0xFE);
    }
    return (s32) (var_r0);
}
}
