/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a723c(...);              
M2C_UNK func_ov070_022274a0(...);        
s32 func_ov070_022285d0(...);                       
s32 func_ov070_02228620(...);                       
M2C_UNK func_ov070_0222acf8(...);    

void func_ov070_0222ac88(s32 arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov070_022285d0(arg0 + 0x1C) != 0) {
        func_ov070_0222acf8(arg0 + 0x38, arg1, 0xD, 4);
        func_ov070_022274a0(sp8, arg0 + 0x38);
        func_020a723c(sp8, 1);
        func_02016c68(sp8);
    }
    if (func_ov070_02228620(arg0 + 0x1C) != 0) {
        func_ov070_0222acf8(arg0 + 0x68, arg1, 0xD, 4);
        func_ov070_022274a0(sp0, arg0 + 0x68);
        func_020a723c(sp0, 1);
        func_02016c68(sp0);
    }
}
}
