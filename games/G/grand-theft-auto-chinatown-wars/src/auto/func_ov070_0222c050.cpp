/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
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
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f160;

void func_ov070_0222c050(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (1);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f160));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
