/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_ov081_02223ad8(...);        

s32 func_ov081_02224cb8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    func_ov081_02223ad8(sp8, arg0 + 0x1C);
    var_r4 = (s32) (0);
    var_r5 = (s32) (0);
    if (func_020a74d8(sp8) != 0) {
        func_ov081_02223ad8(sp0, arg0 + 0x1C);
        var_r4 = (s32) (1);
        if (func_020a6f30(sp0) != 0) {
            var_r5 = (s32) (1);
        }
    }
    if (var_r4 != 0) {
        func_02016c68(sp0);
    }
    func_02016c68(sp8);
    return (s32) (var_r5);
}
}
