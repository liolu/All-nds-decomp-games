/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020ac428(...); 
M2C_UNK func_020b7848(...);              

void func_ov069_022242b4(s32 arg0) {
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x60) != 0) && (func_020a74d8(arg0 + 0x48) != 0)) {
        func_020b7848(spC, arg0 + 0x60);
        func_020ac428(arg0 + 0x48, spC, 1, 1, 1, 1, 1);
        func_02016c74(spC);
    }
}
}
