/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b884c(...);               
s32 func_ov066_02224320(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov066_02227958;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02223dd0(s32 arg0) {
    s32 sp0[2];

    if (func_ov066_02224320() != 0) {
        func_020b884c(arg0 + 0x1C, 8, 0xF);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227958));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
    }
}
}
