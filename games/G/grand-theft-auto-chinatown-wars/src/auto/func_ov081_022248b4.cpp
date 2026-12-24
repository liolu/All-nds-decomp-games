/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020aa5f0(...);       
M2C_UNK func_ov081_02224764(...);                   
extern M2C_UNK data_021ec67c;

void func_ov081_022248b4(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r4 = (s32) (func_020aa5f0(arg0 + 0x58, sp4, sp0));
    func_020a6bcc(sp4);
    if (temp_r4 != 0) {
        func_ov081_02224764(arg0);
    }
}
}
