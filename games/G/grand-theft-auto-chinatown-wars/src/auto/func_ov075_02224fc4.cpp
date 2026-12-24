/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abc28(...);              
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020b7848(...);              
M2C_UNK func_020b7b9c(...);                    
M2C_UNK func_020bcec4(...); 
extern M2C_UNK data_021ebfe9;

void func_ov075_02224fc4(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7848(sp14, arg0 + 0x1C);
        func_020bcec4(spC, &data_021ebfe9, 1, sp14, 0, 0, 0);
        func_020abc28(arg0 + 0x60, spC);
        func_02016c68(spC);
        func_02016c74(sp14);
        func_020acb28(arg0 + 0x60, 1);
        func_020b7b9c(arg0 + 0x1C, 1);
    }
}
}
