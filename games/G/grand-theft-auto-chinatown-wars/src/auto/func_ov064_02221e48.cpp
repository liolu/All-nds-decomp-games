/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b884c(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov064_02226318;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02221e48(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020b884c(arg0 + 0x28, 1, 0x19);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02226318));
        func_020b61e8(&data_021ebfe2, 0x32, sp0);
        func_02002a58(sp0);
    }
}
}
