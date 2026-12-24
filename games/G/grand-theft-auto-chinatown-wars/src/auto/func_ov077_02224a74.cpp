/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                                
M2C_UNK func_020a719c(...);                    
s32 func_020a74d8(...);                                
M2C_UNK func_020ac720(...);         
M2C_UNK func_020acd88(...);                            
M2C_UNK func_020ad194(...);                            
s32 func_ov077_02221be8(...);                  
extern M2C_UNK data_ov077_02226b2c;

void func_ov077_02224a74(s32 arg0) {
    s32 sp0[3];

    func_ov077_02221be8(arg0 + 0x324, 1);
    if (func_020a74d8() != 0) {
        func_ov077_02221be8(arg0 + 0x324, 1);
        if (func_020a6f30() != 0) {
            func_ov077_02221be8(arg0 + 0x324, 1);
            func_020acd88();
            func_ov077_02221be8(arg0 + 0x324, 1);
            func_020ad194();
            func_020a719c(func_ov077_02221be8(arg0 + 0x324, 1), 1);
            func_020a3818(sp0, &data_ov077_02226b2c);
            func_020ac720(func_ov077_02221be8(arg0 + 0x324, 1), sp0, 0x20D00000);
        }
    }
}
}
