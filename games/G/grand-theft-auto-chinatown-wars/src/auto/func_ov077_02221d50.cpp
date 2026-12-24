/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_020a7564(...);              
M2C_UNK func_020ad194(...);                            
s32 func_ov077_02221be8(...);                  
extern M2C_UNK data_ov077_02226a8c;

void func_ov077_02221d50(s32 arg0) {
    s32 sp0[3];

    func_ov077_02221be8(arg0 + 0x4C, 0);
    if (func_020a74d8() != 0) {
        func_ov077_02221be8(arg0 + 0x4C, 0);
        if (func_020a6f30() != 0) {
            func_ov077_02221be8(arg0 + 0x4C, 0);
            func_020ad194();
            func_020a3818(sp0, &data_ov077_02226a8c);
            func_020a7564(func_ov077_02221be8(arg0 + 0x4C, 0), sp0);
        }
    }
}
}
