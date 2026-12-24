/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7e60(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
s32 func_ov066_02223c50(...);                       
M2C_UNK func_ov066_0222578c(...);             
extern M2C_UNK data_021ec7a8;

void func_ov066_02225724(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    if ((func_020aa570(arg0 + 0x24) == 0) && (func_ov066_02223c50(arg0) != 0)) {
        func_020a6b2c(sp4, arg0 + 0x1C);
        func_020a7e60(sp18, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp18);
        func_020aa800(sp18);
        func_020a6bcc(sp4);
        func_020aa758(spC, arg0 + 0x24);
        func_ov066_0222578c(spC);
        func_020aa800(spC);
    }
}
}
