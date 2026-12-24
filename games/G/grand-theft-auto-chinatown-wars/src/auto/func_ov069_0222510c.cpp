/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7e60(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
s32 func_020b787c(...);                             
M2C_UNK func_ov069_0222518c(...);             
extern M2C_UNK data_021ec7a8;

void func_ov069_0222510c(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    if ((func_020a74d8(arg0 + 0x924) != 0) && (func_020b787c(arg0 + 0x924) != 0) && (func_020aa570(arg0 + 0x8D8) == 0)) {
        func_020a6b2c(sp4, arg0 + 0x924);
        func_020a7e60(sp18, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x8D8, sp18);
        func_020aa800(sp18);
        func_020a6bcc(sp4);
        func_020aa758(spC, arg0 + 0x8D8);
        func_ov069_0222518c(spC);
        func_020aa800(spC);
    }
}
}
