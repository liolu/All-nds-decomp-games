/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8454(...);                   
s32 func_020aa5f0(...);    
M2C_UNK func_020b8744(...);                      
extern M2C_UNK data_021ec7a8;

void func_ov079_02222bc8(s8 *arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x268) = (s8) (1);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a6b2c(sp4, arg0 + 0x48);
        func_02001970(sp0, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x30, sp4, sp0));
        func_020a6bcc(sp4);
        if (temp_r5 != 0) {
            M2C_FIELD(arg0, s8 *, 0x26C) = (s8) (1);
        }
        func_020a80cc(&data_021ec7a8, 1);
        func_020a8454(&data_021ec7a8);
        func_020b8744(arg0 + 0x48);
    }
}
}
