/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a69d0(...);                    
M2C_UNK func_020a6a18(...);                    
s32 func_020aa570(...);                             
M2C_UNK func_020b43d0(...); 
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov020_02227890;

void func_ov020_0222120c(s8 *arg0) {
    s32 spC[2];

    func_020a69d0(arg0 + 0x54, 0);
    func_020a6a18(arg0 + 0x54, 2);
    func_020b43d0(&data_021ebfe8, 0x273, 0x3C, 0xD, 0, 0, 0x3F);
    if (func_020aa570(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov020_02227890));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
}
