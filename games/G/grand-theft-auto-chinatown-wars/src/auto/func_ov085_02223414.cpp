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
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_ov085_02223474(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229f48;

void func_ov085_02223414(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020aa570(arg0 + 0x40) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x40)))->v();
    }
    func_ov085_02223474(arg0);
    ((VC0 *) (arg0))->v();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229f48));
    func_020b61e8(&data_021ebfe2, func_020b7774(0xF, 0x1E), sp0);
    func_02002a58(sp0);
}
}
