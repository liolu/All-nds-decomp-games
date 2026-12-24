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
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                          
M2C_UNK func_020af480(...);       
M2C_UNK func_020b7dd0(...);                 
M2C_UNK func_020b7e04(...);      
M2C_UNK func_ov053_02222a10(...);                      
extern M2C_UNK data_ov053_022261c0;
extern M2C_UNK data_ov053_02226790;

void func_ov053_02222d34(s8 *arg0) {
    s32 sp0[3];

    func_ov053_02222a10();
    if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x54)))->v();
    }
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020b7dd0(arg0 + 0x5C, 0);
        func_020a3818(sp0, &data_ov053_022261c0);
        func_020b7e04(arg0 + 0x5C, sp0, 0);
        ((VC0 *) (((s8 *) arg0 + 0x5C)))->v();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226790));
}
}
