/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);              
s32 func_020a74d8(...);                             
M2C_UNK func_020a7958(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_ov078_0222611c(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov078_022310b0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222612c(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020a6cf8(sp14, arg0 + 0x2C);
        func_ov078_0222611c(sp8, 0x1000);
        func_020a7958(&data_021ebfe7, sp14, 6, sp8, 0, 0);
        func_020b7cc0(arg0 + 0x2C, 0);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov078_022310b0));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_02002a58(spC);
}
}
