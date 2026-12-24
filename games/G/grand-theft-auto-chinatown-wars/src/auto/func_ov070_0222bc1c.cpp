/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001968(...);              
M2C_UNK func_02001970(...);              
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);              
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
s32 func_020aa5f0(...); 
s32 func_ov070_02229624(...);                          

s32 func_ov070_0222bc1c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    if (func_ov070_02229624() == 0) {
        return (s32) (0);
    }
    if (func_020a74d8(arg1) == 0) {
        return (s32) (0);
    }
    if (func_020a6f30(arg1) == 0) {
        return (s32) (0);
    }
    func_020a14b8(sp10);
    func_02001968(spC, arg2);
    func_020a6cf8(sp18, arg0 + 0x20);
    func_020a1694(sp10, sp18, spC);
    func_020a6b2c(sp4, arg1);
    func_02001970(sp0, 0x1000);
    temp_r4 = (s32) (func_020aa5f0(sp10, sp4, sp0));
    func_020a6bcc(sp4);
    func_020a17c8(sp10);
    return (s32) (temp_r4);
}
}
