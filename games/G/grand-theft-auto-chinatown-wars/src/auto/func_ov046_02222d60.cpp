/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);                  
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020abcc4(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov046_02222d60(s8 *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x154) != 0) && (func_020a6f30(arg0 + 0x154) != 0)) {
        func_020abcc4(sp14, &data_021ec67c);
        temp_r5 = (s32) (func_020a2a14(sp14, arg0 + 0x154));
        func_02016c74(sp14);
        if (temp_r5 != 0) {
            func_020a6b2c(spC, arg0 + 0x154);
            func_020a7e60(sp28, &data_021ec7a8, spC, 4, 1);
            func_020aa8d0(arg0 + 0x15C, sp28);
            func_020aa800(sp28);
            func_020a6bcc(spC);
            func_020aa758(sp1C, arg0 + 0x15C);
            func_02001970(sp8, 0x800);
            func_020a7f1c(&data_021ec7a8, sp1C, 0xA, 2, sp8, 0);
            func_020aa800(sp1C);
            return;
        }
        if (func_020aa570(arg0 + 0x15C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x15C)))->v();
        }
    }
}
}
