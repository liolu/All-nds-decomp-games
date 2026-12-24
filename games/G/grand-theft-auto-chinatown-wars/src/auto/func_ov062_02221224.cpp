/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020a6ff0(...);                         
s32 func_020a74d8(...);                             
M2C_UNK func_020abcc4(...);        
extern M2C_UNK data_021ec67c;

void func_ov062_02221224(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a6ff0(arg0 + 0x20);
        func_020abcc4(sp14, &data_021ec67c);
        func_020a6b2c(spC, sp14);
        func_02001970(sp8, 0);
        func_02001970(sp4, 0xFFFFB800);
        func_02001970(sp0, 0x1800);
        func_02001c34(sp1C, sp8, sp4, sp0);
        func_020a6fc0(arg0 + 0x20, spC, sp1C, 1);
        func_020a6bcc(spC);
        func_02016c74(sp14);
    }
}
}
