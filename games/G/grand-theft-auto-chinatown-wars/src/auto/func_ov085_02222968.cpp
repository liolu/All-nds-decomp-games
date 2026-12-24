/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020abf64(...);                 
M2C_UNK func_020abf90(...);                 
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);           
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_02229fe0;

void func_ov085_02222968(s8 **arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8((s8 *) arg0 + 0x1C) != 0) && (func_020a6f30((s8 *) arg0 + 0x1C) != 0)) {
        func_020a6b2c(sp20, (s8 *) arg0 + 0x1C);
        func_020a7e60(sp34, &data_021ec7a8, sp20, 4, 1);
        func_020aa8d0((s8 *) arg0 + 0x30, sp34);
        func_020aa800(sp34);
        func_020a6bcc(sp20);
        func_020aa758(sp28, (s8 *) arg0 + 0x30);
        func_02001970(sp1C, 0x800);
        func_020a7f1c(&data_021ec7a8, sp28, 5, 2, sp1C, 0);
        func_020aa800(sp28);
        if (func_020a74d8((s8 *) arg0 + 0x40) != 0) {
            func_020abf64((s8 *) arg0 + 0x1C, 1);
            func_020abf90((s8 *) arg0 + 0x1C, 0);
            func_020b400c(sp14, (s8 *) arg0 + 0x40);
            func_020aca90((s8 *) arg0 + 0x1C, sp14, 0x04000000);
            func_020a2660(sp14);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_02229fe0));
            func_02001970(sp10, 0x32000);
            func_020a7600((s8 *) arg0 + 0x1C, (s8 *) arg0 + 0x40, sp10, sp8);
            func_02002a58(sp8);
        }
    }
}
}
