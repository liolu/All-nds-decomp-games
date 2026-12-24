/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7514(...);              
M2C_UNK func_ov068_0222500c(...);              
s32 func_ov068_0222586c(...);                          

void func_ov068_02224fcc(s32 arg0) {
    s32 sp0[2];

    if (func_ov068_0222586c() != 0) {
        if (func_020a74d8(arg0 + 0x38) != 0) {
            func_020a6b2c(sp0, arg0 + 0x38);
            func_020a7514(arg0 + 0x1C, sp0);
            func_020a6bcc(sp0);
        }
        func_ov068_0222500c(arg0, 0);
    }
}
}
