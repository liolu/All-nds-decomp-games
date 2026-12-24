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
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov085_02226b44(...);           
M2C_UNK func_ov085_02226c8c(...);    
extern M2C_UNK data_ov085_02229c48;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov085_02227414(s8 **arg0) {
    s32 sp0[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_ov085_02226b44((s8 *) arg0 + 0x11C, 2);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229c48));
    func_ov085_02226c8c((s8 *) arg0 + 0x11C, sp0);
    func_02002a58(sp0);
}
}
