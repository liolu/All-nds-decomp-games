/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020abb1c(...);                       
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov070_0222c15c(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov070_0222f170;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_0222bfe8(s32 arg0) {
    s32 sp0[2];

    if (func_020abb1c(&data_021ebfe3) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f170));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov070_0222c15c(arg0);
}
}
