/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020ac8d8(...); 
M2C_UNK func_020b400c(...);              
extern M2C_UNK data_ov067_0222666c;
extern M2C_UNK data_ov067_02226d70;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_0222157c(s8 *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
        func_020b400c(spC, arg0 + 0x48);
        func_020a3818(sp20, (M2C_UNK *)((s8 *)&data_ov067_0222666c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
        func_020ac8d8(arg0 + 0x38, spC, sp20, 0x03140000);
        func_020a2660(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226d70));
        func_02002008(sp8, 3);
        func_020a3818(sp14, (M2C_UNK *)((s8 *)&data_ov067_0222666c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
        func_020a7674(arg0 + 0x38, sp14, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
