/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020ac968(...);         
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;

void func_ov067_02221ffc(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020ad208(arg0 + 0x3C, 0x14);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x3C, sp0, 0x100000);
        func_020a2660(sp0);
    }
}
}
