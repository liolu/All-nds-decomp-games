/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020a7e60(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020aaa38(...);           
M2C_UNK func_ov067_02222e1c(...);             
extern M2C_UNK data_021ec7a8;

void func_ov067_02222d90(s8 *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp4[1];

    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6b2c(sp8, arg0 + 0x1C);
        func_020a7e60(sp1C, &data_021ec7a8, sp8, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp1C);
        func_020aa800(sp1C);
        func_020a6bcc(sp8);
        func_020aa758(sp10, arg0 + 0x24);
        func_ov067_02222e1c(sp10);
        func_020aa800(sp10);
        func_02001970(sp4, 0x999);
        func_020aaa38(arg0 + 0x24, sp4);
    }
}
}
