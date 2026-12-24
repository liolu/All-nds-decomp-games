/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                                
M2C_UNK func_020a719c(...);                    
s32 func_020a74d8(...);                                
M2C_UNK func_020ac720(...);         
s32 func_ov077_02221be8(...);                  
extern M2C_UNK data_ov077_02226a80;

void func_ov077_02224f0c(s32 arg0) {
    s32 sp0[3];

    func_ov077_02221be8(arg0 + 0x324, 0);
    if (func_020a74d8() != 0) {
        func_ov077_02221be8(arg0 + 0x324, 0);
        if (func_020a6f30() != 0) {
            func_020a719c(func_ov077_02221be8(arg0 + 0x324, 0), 1);
            func_020a3818(sp0, &data_ov077_02226a80);
            func_020ac720(func_ov077_02221be8(arg0 + 0x324, 0), sp0, 0x20D00000);
        }
    }
}
}
