/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
extern M2C_UNK data_021ec7a8;

void func_ov064_0222484c(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    if ((func_020a74d8(arg0 + 0x44) != 0) && (func_020a6f30(arg0 + 0x44) != 0)) {
        func_020a6b2c(sp4, arg0 + 0x44);
        func_020a7e60(spC, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x2C, spC);
        func_020aa800(spC);
        func_020a6bcc(sp4);
    }
}
}
