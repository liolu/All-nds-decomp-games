/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);              
M2C_UNK func_020b44f8(...); 
extern M2C_UNK data_021ebfe8;

void func_ov079_022225f8(s32 arg0) {
    s32 sp4[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020abc14(sp4, arg0 + 0x1C);
        func_020b44f8(&data_021ebfe8, sp4, 1, 0x46, 0x320);
        func_02016c68(sp4);
    }
}
}
