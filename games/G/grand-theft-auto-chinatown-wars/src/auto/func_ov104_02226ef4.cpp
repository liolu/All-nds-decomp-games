/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a80f8(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov104_02226d50(...);           
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov104_0222bd60;

void func_ov104_02226ef4(s8 *arg0) {
    s32 sp0[2];

    func_020a80f8(&data_021ec7a8);
    if (func_020aa570(arg0 + 0x37D4) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x37D4)))->v();
    }
    if (func_020aa570(arg0 + 0x37E0) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x37E0)))->v();
    }
    if (func_020aa570(arg0 + 0x118) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x118)))->v();
    }
    func_ov104_02226d50(arg0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov104_0222bd60));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
