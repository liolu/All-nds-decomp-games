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
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                         
M2C_UNK func_020a7698(...);          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7d30(...);                
M2C_UNK func_020b8494(...); 
M2C_UNK func_020b89f4(...);                     
M2C_UNK func_ov000_02201744(...);               
M2C_UNK func_ov000_02202090(...);               
extern M2C_UNK data_ov000_02216fb4;

void func_ov000_02201400(s8 **arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02002008(sp14, 0);
    func_02001c34(sp18, sp14, sp10, spC);
    func_02001c54((s8 *) arg0 + 0x6C, sp18);
    ((VC0 *) (arg0))->v();
    func_ov000_02202090(arg0);
    if (func_020a74d8((s8 *) arg0 + 0x1C) != 0) {
        func_020b89f4((s8 *) arg0 + 0x1C);
        func_02002008(sp8, 1);
        func_020b8494((s8 *) arg0 + 0x1C, 1, 0x21, sp8);
        func_020b7d30((s8 *) arg0 + 0x1C, 0xF);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216fb4));
        func_020a7698((s8 *) arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        func_ov000_02201744(arg0);
    }
}
}
