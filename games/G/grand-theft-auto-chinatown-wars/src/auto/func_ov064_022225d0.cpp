/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020a7650(...); 
M2C_UNK func_020a77b0(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02226278;
extern M2C_UNK data_ov064_02226280;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_022225d0(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov064_02226280));
        func_020a77b0(arg0 + 0x44, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02226278));
        func_02002008(sp8, 0x23);
        func_020a6cf8(sp14, &data_021ec67c);
        func_020a7650(arg0 + 0x44, sp14, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
