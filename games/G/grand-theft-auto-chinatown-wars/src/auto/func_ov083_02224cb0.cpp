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
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov083_02224cf0(...);           
M2C_UNK func_ov083_02224e9c(...);    
extern M2C_UNK data_ov083_0222d9e8;

void func_ov083_02224cb0(s8 **arg0) {
    s32 sp0[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_ov083_02224cf0((s8 *) arg0 + 0xA8, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d9e8));
    func_ov083_02224e9c((s8 *) arg0 + 0x44, sp0);
    func_02002a58(sp0);
}
}
