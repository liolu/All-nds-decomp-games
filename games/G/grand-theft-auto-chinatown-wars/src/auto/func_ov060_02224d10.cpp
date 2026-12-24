/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                                
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7e04(...);         
s32 func_ov060_02224a0c(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov060_02228dc8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02224d10(s8 *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x14C) == 0) {
        func_ov060_02224a0c(arg0 + 0x3C, 0);
        if (func_020a74d8() != 0) {
            func_02002008(sp8, 0);
            func_02002008(spC, 0);
            func_02002008(sp10, 0);
            func_02001c34(sp14, sp10, spC, sp8);
            func_020b7e04(func_ov060_02224a0c(arg0 + 0x3C, 0), sp14, 0);
            M2C_FIELD(arg0, u8 *, 0x14C) = (u8) (1U);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228dc8));
            func_020b61e8(&data_021ebfe2, 0x5A, sp0);
            func_02002a58(sp0);
        }
    }
}
}
