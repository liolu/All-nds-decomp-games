/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov077_02226c04;
extern M2C_UNK data_ov077_022271e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_02221c58(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x44) != 0) && (func_020a6f30(arg0 + 0x44) != 0)) {
        func_020b7d30(arg0 + 0x44, 0xF);
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020a3818(sp2C, &data_ov077_02226c04);
        func_020b7f50(arg0 + 0x44, sp2C, 0, 0, 0x20000000, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov077_022271e8));
        func_020a3818(sp20, &data_ov077_02226c04);
        func_02001970(sp14, 0x2000);
        func_020a7674(arg0 + 0x44, sp20, sp14, spC);
        func_02002a58(spC);
    }
}
}
