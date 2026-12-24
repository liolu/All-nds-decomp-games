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
s32 func_ov070_02224a58(...);                       
s32 func_ov070_02224e28(...);                       
M2C_UNK func_ov070_02225270(...);        

s32 func_ov070_02225b10(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp38[3];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_020a14b8(sp30);
    if (func_020a74d8(arg1) == 0) {
        func_020a17c8(sp30);
        return (s32) (0);
    }
    if (func_020a6f30(arg1) == 0) {
        func_020a17c8(sp30);
        return (s32) (0);
    }
    func_02001968(sp2C, arg2);
    func_020a6cf8(sp38, arg1);
    func_020a1694(sp30, sp38, sp2C);
    if (func_ov070_02224a58(arg0) != 0) {
        func_ov070_02225270(sp24, arg0);
        func_020a6b2c(sp1C, sp24);
        func_02001970(sp18, 0x1000);
        temp_r4 = (s32) (func_020aa5f0(sp30, sp1C, sp18));
        func_020a6bcc(sp1C);
        func_02016c68(sp24);
        if (temp_r4 != 0) {
            func_020a17c8(sp30);
            return (s32) (1);
        }
    }
    if (func_ov070_02224a58(arg0 + 0x48) != 0) {
        func_ov070_02225270(sp10, arg0 + 0x48);
        func_020a6b2c(sp8, sp10);
        func_02001970(sp18, 0x1000);
        temp_r4_2 = (s32) (func_020aa5f0(sp30, sp8, sp18));
        func_020a6bcc(sp8);
        func_02016c68(sp10);
        if (temp_r4_2 != 0) {
            func_020a17c8(sp30);
            return (s32) (1);
        }
    }
    if (func_ov070_02224e28(arg0) != 0) {
        func_020a6b2c(sp0, arg0 + 0x90);
        func_02001970(sp18, 0x1000);
        temp_r4_3 = (s32) (func_020aa5f0(sp30, sp0, sp18));
        func_020a6bcc(sp0);
        if (temp_r4_3 != 0) {
            func_020a17c8(sp30);
            return (s32) (1);
        }
    }
    func_020a17c8(sp30);
    return (s32) (0);
}
}
