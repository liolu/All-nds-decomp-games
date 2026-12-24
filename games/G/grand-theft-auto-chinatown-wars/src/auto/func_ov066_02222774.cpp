/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b884c(...);               
M2C_UNK func_ov066_02220f08(...);                      
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov066_02227c08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02222774(s32 arg0) {
    s32 sp0[2];

    func_ov066_02220f08();
    func_020b884c(arg0 + 0x30, 8, 0x2D);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov066_02227c08));
    func_020b61e8(&data_021ebfe2, 0x2D, sp0);
    func_02002a58(sp0);
}
}
