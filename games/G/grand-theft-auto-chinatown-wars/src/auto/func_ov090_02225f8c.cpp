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
s32 func_020a1988(...);                             
s32 func_020a2334(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_02227800;
extern M2C_UNK data_ov090_02227e98;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov090_02225f8c(s8 **arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    if (func_020a2334(func_020a1988(0), 1, 0) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov090_02227800));
        func_020b61e8(&data_021ebfe2, 0xA, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227e98));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
