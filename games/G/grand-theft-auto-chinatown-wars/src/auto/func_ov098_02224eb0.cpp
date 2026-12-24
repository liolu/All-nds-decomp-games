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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a1590(...);            
M2C_UNK func_020a6cf8(...);              
s32 func_020a74d8(...);                             
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020aa654(...);                
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                     
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b785c(...);              
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222e560;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov098_02224eb0(s8 **arg0) {
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020abcc4(spC, &data_021ec67c);
    func_020b785c((s8 *) arg0 + 0x1C, spC);
    func_02016c74(spC);
    if (func_020a74d8((s8 *) arg0 + 0x1C) != 0) {
        func_020a6cf8(sp14, (s8 *) arg0 + 0x1C);
        func_02001970(sp8, 0x1000);
        if (func_020a1590(sp1C, sp8) != 0) {
            func_020af454(arg0);
            ((VC0 *) (arg0))->v();
            func_020aa654((s8 *) arg0 + 0x3C, 0);
            func_020a80cc(&data_021ec7a8, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e560));
            func_020b61e8(&data_021ebfe2, 1, sp0);
            func_02002a58(sp0);
        }
    }
}
}
