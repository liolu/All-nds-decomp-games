/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov062_022287ec;

void func_ov062_02221d2c(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x15C) != 0) && (func_020a6f30(arg0 + 0x15C) != 0)) {
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov062_022287ec);
        func_020b7f50(arg0 + 0x15C, sp14, 0, 0, 0x21, sp10, spC);
    }
}
}
