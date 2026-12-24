/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov039_02227490;

void func_ov039_02222ecc(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020aa570(arg0 + 0x4C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_02227490));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
}
