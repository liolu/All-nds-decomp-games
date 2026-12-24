/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);              
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8108(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_ov075_02223834(...);             
extern M2C_UNK data_021ec7a8;

void func_ov075_0222378c(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    if ((func_020aa570(arg0 + 0x24) == 0) && (func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6b2c(sp8, arg0 + 0x1C);
        func_020a7e60(sp34, &data_021ec7a8, sp8, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp34);
        func_020aa800(sp34);
        func_020a6bcc(sp8);
        func_020aa758(sp28, arg0 + 0x24);
        func_ov075_02223834(sp28);
        func_020aa800(sp28);
        func_020aa758(sp10, arg0 + 0x24);
        func_020a6cf8(sp1C, arg0 + 0x1C);
        func_020a8108(&data_021ec7a8, sp1C, 1, 0x4DD, 9, sp10);
        func_020aa800(sp10);
    }
}
}
