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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2eb0(...);         
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov092_02225018(...);      
extern M2C_UNK data_ov092_02226390;

void func_ov092_02223adc(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    ((VC1 *) (arg0))->v();
    if (func_020aa570(arg0 + 0x95C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x95C)))->v();
    }
    func_ov092_02225018(arg0, 0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226390));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
}
