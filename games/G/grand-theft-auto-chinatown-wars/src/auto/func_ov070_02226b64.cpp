/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020aa5f0(...);       
s32 func_ov070_02226ba8(...);                          
extern M2C_UNK data_021ec67c;

s32 func_ov070_02226b64(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    if (func_ov070_02226ba8() == 0) {
        return (s32) (0);
    }
    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r4 = (s32) (func_020aa5f0(arg0, sp4, sp0));
    func_020a6bcc(sp4);
    return (s32) (temp_r4);
}
}
