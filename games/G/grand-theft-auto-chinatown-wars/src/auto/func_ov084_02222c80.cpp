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
M2C_UNK func_ov084_02222cc8(...);     
extern M2C_UNK data_ov084_02225c60;

void func_ov084_02222c80(s8 *arg0) {
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225c60));
    func_ov084_02222cc8(arg0 + 0x528, sp0);
    func_02002a58(sp0);
}
}
