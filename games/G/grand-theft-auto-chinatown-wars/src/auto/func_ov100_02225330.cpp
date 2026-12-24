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
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov100_022291c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov100_02225330(s8 *arg0, s32 arg1) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (arg1);
    ((VC0 *) (arg0))->v();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_022291c0));
    func_020b61e8(&data_021ebfe2, func_020b7774(5, 0x14), sp0);
    func_02002a58(sp0);
}
}
