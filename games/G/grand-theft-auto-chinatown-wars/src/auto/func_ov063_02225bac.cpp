/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a6fc0(...);    
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);              
M2C_UNK func_020abe24(...);    
M2C_UNK func_020ac32c(...);               
M2C_UNK func_ov063_02224254(...);                   
s32 func_ov063_022249c8(...);                          

s32 func_ov063_02225bac(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;

    if (func_ov063_022249c8() == 0) {
        return (s32) (0);
    }
    func_ov063_02224254(arg0);
    func_020abcc4(sp8, arg0);
    temp_r6 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r6 != 0) {
        func_020ac32c(arg0, 0, 0);
    }
    func_020a6cf8(sp10, arg1);
    func_020abe24(arg0, sp10, 1, 1);
    func_020a6b2c(sp0, arg1);
    func_020a6fc0(arg0, sp0, arg2, 1);
    func_020a6bcc(sp0);
    return (s32) (1);
}
}
