/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a6ff0(...);                         
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
s32 func_020a7508(...);                             
M2C_UNK func_ov070_02220dac(...);             

void func_ov070_022258b8(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x9C) != 0) {
        if (func_020a7508(arg0 + 0x9C) != 0) {
            func_020a6ff0(arg0 + 0x9C);
        }
        if (func_020a74d8(arg0 + 0x9C) != 0) {
            func_020a72ac(arg0 + 0x9C, 0);
        }
        func_ov070_02220dac(sp0);
        func_020a68dc(arg0 + 0x9C, sp0);
        func_02016cf4(sp0);
    }
}
}
