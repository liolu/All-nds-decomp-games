/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a1998(...);               
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226a20;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_0222509c(s32 arg0) {
    s32 sp0[2];

    func_020a1998(func_020a1988(0), 0, 0);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226a20));
    func_020b61e8(&data_021ebfe2, 0x2D, sp0);
    func_02002a58(sp0);
}
}
