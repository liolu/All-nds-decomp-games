/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);                  
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b8618(...);                    
M2C_UNK func_020b89f4(...);                         
s32 func_ov066_02224320(...);                          
extern M2C_UNK data_021ec67c;

void func_ov066_02223d64(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    if (func_ov066_02224320() != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r6 = (s32) (0);
        var_r4 = (s32) (1);
        if (func_020a74d8(sp8) != 0) {
            func_020abcc4(sp0, &data_021ec67c);
            var_r6 = (s32) (1);
            if (func_020a2a14(sp0, arg0 + 0x1C) == 0) {
                var_r4 = (s32) (0);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp0);
        }
        func_02016c74(sp8);
        if (var_r4 != 0) {
            func_020b89f4(arg0 + 0x1C);
            func_020b8618(arg0 + 0x1C, 0);
        }
    }
}
}
