/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
extern M2C_UNK data_ov067_022266e0;
extern M2C_UNK data_ov067_02226c70;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02221d14(s8 *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226c70));
        func_02002008(sp8, 0xA);
        func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov067_022266e0 + (0xC * M2C_FIELD(arg0, s32 *, 0x3C))));
        func_020a7674(arg0 + 0x50, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
