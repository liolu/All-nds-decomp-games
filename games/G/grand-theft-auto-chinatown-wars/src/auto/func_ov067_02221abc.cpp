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
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov067_02226524;
extern M2C_UNK data_ov067_02226cd8;
extern M2C_UNK data_ov067_02226ce0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02221abc(s8 *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
        func_020b400c(sp14, arg0 + 0x48);
        func_020a3818(sp28, &data_ov067_02226524);
        func_020ac8d8(arg0 + 0x38, sp14, sp28, 0x03140000);
        func_020a2660(sp14);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov067_02226ce0));
        func_02002008(sp10, 3);
        func_020a3818(sp1C, &data_ov067_02226524);
        func_020a7674(arg0 + 0x38, sp1C, sp10, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226cd8));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x34), sp0);
        func_02002a58(sp0);
    }
}
}
