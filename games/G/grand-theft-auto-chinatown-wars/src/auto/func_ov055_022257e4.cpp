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
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020acf1c(...);                 
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
s32 *func_ov055_02225868(...);              
s32 func_ov055_02225a8c(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov055_0222ca98;

void func_ov055_022257e4(s8 *arg0) {
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x4C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    if (func_ov055_02225a8c(arg0) != 0) {
        func_020abdb8(arg0 + 0x44, *func_ov055_02225868(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x58)));
        func_020ac7d0(arg0 + 0x44, 0x100000, 0);
        func_020acf1c(arg0 + 0x44, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222ca98));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x5A, 0x78), sp0);
        func_02002a58(sp0);
    }
}
}
