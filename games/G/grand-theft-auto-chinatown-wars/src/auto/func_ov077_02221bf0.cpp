/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov077_02226c10;

void func_ov077_02221bf0(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x44) != 0) && (func_020a6f30(arg0 + 0x44) != 0)) {
        func_020b7d30(arg0 + 0x44, 0x78);
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov077_02226c10);
        func_020b7f50(arg0 + 0x44, sp14, 0, 0, 0x20000000, sp10, spC);
    }
}
}
