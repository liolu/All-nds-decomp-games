/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7514(...);              
M2C_UNK func_020ac7d0(...);               
extern M2C_UNK data_021ec67c;

void func_ov067_02221e04(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a6b2c(sp0, &data_021ec67c);
        func_020a7514(arg0 + 0x50, sp0);
        func_020a6bcc(sp0);
        func_020ac7d0(arg0 + 0x50, 0x100000, 0);
    }
}
}
