/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020aced0(...);                      
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov100_02228fa0;

void func_ov100_02224264(s8 *arg0) {
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    if (func_020a6f30(arg0 + 0x54) != 0) {
        func_020aced0(arg0 + 0x54);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228fa0));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
}
