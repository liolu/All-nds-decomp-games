/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
s32 func_020a15a0(...);            
M2C_UNK func_020a6cf8(...);        
s32 func_020a6f30(...);                                
s32 func_020a74d8(...);                                
M2C_UNK func_ov083_02223a88(...); 
M2C_UNK *func_ov083_02225e38(...);             
extern M2C_UNK data_021ec67c;

s32 func_ov083_02228394(s32 arg0, s32 arg1) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    func_ov083_02225e38(arg0 + 0x1C);
    if (func_020a74d8() != 0) {
        func_ov083_02225e38(arg0 + 0x1C, arg1);
        if (func_020a6f30() != 0) {
            func_020a6cf8(sp14, &data_021ec67c);
            func_020a6cf8(sp8, func_ov083_02225e38(arg0 + 0x1C, arg1));
            func_ov083_02223a88(sp4, sp14, sp8);
            func_02001970(sp0, 0x32000);
            return (s32) (func_020a15a0(sp4, sp0));
        }
    }
    return (s32) (0);
}
}
