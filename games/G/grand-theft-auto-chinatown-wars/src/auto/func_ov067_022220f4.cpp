/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a723c(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020abf54(...);                    
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);              

void func_ov067_022220f4(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020a723c(arg0 + 0x28, 0);
        func_020abf54(arg0 + 0x28, 0x96);
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020b400c(sp0, arg0 + 0x30);
        func_020ac968(arg0 + 0x28, sp0, 0x10100000);
        func_020a2660(sp0);
    }
}
}
