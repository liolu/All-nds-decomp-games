/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7770(...);         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov075_02225db0;
extern M2C_UNK data_ov075_02226590;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02221ec0(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x54) != 0) && (func_020a6f30(arg0 + 0x54) != 0)) {
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020a3818(sp2C, &data_ov075_02225db0);
        func_020b7f50(arg0 + 0x54, sp2C, 0, 0, 0x21, sp1C, sp18);
        func_020a3818(sp20, &data_ov075_02225db0);
        func_02001970(sp14, 0x2000);
        func_020a1694(arg0 + 0x64, sp20, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov075_02226590));
        func_020a7770(arg0 + 0x54, arg0 + 0x64, spC);
        func_02002a58(spC);
    }
}
}
