/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c74(...);                   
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
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b79c4(...);                 
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov088_0222acf0;

void func_ov088_02222ff4(s8 *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af454();
    ((VC1 *) (arg0))->v();
    M2C_FIELD(arg0, s8 *, 0x58) = (s8) (1);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp24, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a74d8(sp24));
        func_02016c74(sp24);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 0, 0, 1);
        }
        func_020a6b2c(sp1C, arg0 + 0x1C);
        func_020a7e60(sp44, &data_021ec7a8, sp1C, 4, 1);
        func_020aa8d0(arg0 + 0x34, sp44);
        func_020aa800(sp44);
        func_020a6bcc(sp1C);
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020abcc4(sp14, arg0 + 0x24);
        temp_r5_2 = (s32) (func_020a74d8(sp14));
        func_02016c74(sp14);
        if (temp_r5_2 != 0) {
            func_020ad0d0(arg0 + 0x24, 0, 0, 1);
        }
        func_020a6b2c(spC, arg0 + 0x24);
        func_020a7e60(sp38, &data_021ec7a8, spC, 4, 1);
        func_020aa8d0(arg0 + 0x40, sp38);
        func_020aa800(sp38);
        func_020a6bcc(spC);
        func_020aa758(sp2C, arg0 + 0x40);
        func_02001970(sp8, 0x800);
        func_020a7f1c(&data_021ec7a8, sp2C, 6, 2, sp8, 0);
        func_020aa800(sp2C);
    }
    if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0)) {
        func_020b79c4(arg0 + 0x2C, 0x44);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222acf0));
}
}
