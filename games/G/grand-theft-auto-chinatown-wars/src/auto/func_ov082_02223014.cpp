/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
s32 func_020a2334(...);                   
s32 func_020abb1c(...);                       
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov082_022283a8;
extern M2C_UNK data_ov082_022283b0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_02223014(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a2334(func_020a1988(0), 1, 0) != 0) || (func_020abb1c(&data_021ebfe3) == 1)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov082_022283b0));
        func_020b61e8(&data_021ebfe2, 5, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_022283a8));
    func_020b61e8(&data_021ebfe2, 0x2D, sp0);
    func_02002a58(sp0);
}
}
