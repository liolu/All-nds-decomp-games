/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);                  
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
extern M2C_UNK data_021ec67c;

s32 func_ov062_022265ec(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r4 = (s32) (func_020a74d8(sp8));
    func_02016c74(sp8);
    if (temp_r4 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r4_2 = (s32) (func_020a6c54(sp0, arg0 + 0x1C));
        func_02016c74(sp0);
        if (temp_r4_2 != 0) {
            return (s32) (1);
        }
    }
    return (s32) (0);
}
}
