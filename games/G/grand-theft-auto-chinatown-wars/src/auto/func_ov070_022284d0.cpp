/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001968(...);              
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);              
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
s32 func_020aa5f0(...); 
M2C_UNK func_ov070_022274a0(...);        
s32 func_ov070_022285d0(...);                       
s32 func_ov070_02228620(...);                       

s32 func_ov070_022284d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;

    func_020a14b8(sp28);
    if (func_020a74d8(arg1) == 0) {
        func_020a17c8(sp28);
        return (s32) (0);
    }
    if (func_020a6f30(arg1) == 0) {
        func_020a17c8(sp28);
        return (s32) (0);
    }
    func_02001968(sp24, arg2);
    func_020a6cf8(sp30, arg1);
    func_020a1694(sp28, sp30, sp24);
    if (func_ov070_022285d0(arg0) != 0) {
        func_ov070_022274a0(sp1C, arg0 + 0x1C);
        func_020a6b2c(sp14, sp1C);
        func_02001970(sp10, 0x1000);
        temp_r4 = (s32) (func_020aa5f0(sp28, sp14, sp10));
        func_020a6bcc(sp14);
        func_02016c68(sp1C);
        if (temp_r4 != 0) {
            func_020a17c8(sp28);
            return (s32) (1);
        }
    }
    if (func_ov070_02228620(arg0) != 0) {
        func_ov070_022274a0(sp8, arg0 + 0x4C);
        func_020a6b2c(sp0, sp8);
        func_02001970(sp10, 0x1000);
        temp_r4_2 = (s32) (func_020aa5f0(sp28, sp0, sp10));
        func_020a6bcc(sp0);
        func_02016c68(sp8);
        if (temp_r4_2 != 0) {
            func_020a17c8(sp28);
            return (s32) (1);
        }
    }
    func_020a17c8(sp28);
    return (s32) (0);
}
}
