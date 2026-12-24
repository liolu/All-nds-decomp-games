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
M2C_UNK func_01ff80e0(...);                  
M2C_UNK func_01fff558(...);     
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020ad6bc(...);                      
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b61e8(...);       
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov023_02226590;

void func_ov023_02220e30(s8 *arg0) {
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x38)))->v();
    }
    *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 0x34)) = 1;
    ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov023_02226590));
        func_020b61e8(&data_021ebfe2, 0x96, sp0);
        func_01ff80e0((*(s32 *) sp0), sp0);
        return;
    }
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020ad6bc(arg0 + 0x48);
    }
}
}
