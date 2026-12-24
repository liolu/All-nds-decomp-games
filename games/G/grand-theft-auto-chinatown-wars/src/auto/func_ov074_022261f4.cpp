/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                                
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
s32 func_ov074_02226238(...);                  
extern M2C_UNK data_021ec67c;

void func_ov074_022261f4(s32 arg0) {
    s32 sp0[2];

    func_ov074_02226238(arg0 + 0x2C, 0);
    if (func_020a74d8() != 0) {
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(func_ov074_02226238(arg0 + 0x2C, 0), sp0, 0x10D00000);
        func_020a2660(sp0);
    }
}
}
