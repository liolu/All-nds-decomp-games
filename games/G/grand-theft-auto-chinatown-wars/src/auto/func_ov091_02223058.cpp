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
struct VC3 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
s32 func_020a2234(...);                  
M2C_UNK func_020a2990(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020af480(...);       
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02226da0;
extern M2C_UNK data_ov091_02227638;

void func_ov091_02223058(s8 *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x38)))->v();
    }
    if (func_020a74d8(arg0 + 0x74) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x74)))->v();
    }
    func_020a3818(sp4, &data_ov091_02226da0);
    func_020a6cf8(sp10, &data_021ec67c);
    func_020a2998(sp1C, sp10, sp4);
    func_020a2990(sp0, sp1C);
    if (func_020a2234(sp0, 0x64) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227638));
    }
}
}
