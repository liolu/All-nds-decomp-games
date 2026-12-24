/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_ov081_02223ad8(...);        

s32 func_ov081_022250f0(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    func_ov081_02223ad8(sp0, arg0 + 0x1C);
    temp_r4 = (s32) (func_020a74d8(sp0));
    func_02016c68(sp0);
    return (s32) (temp_r4);
}
}
