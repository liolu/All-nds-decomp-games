/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_ov063_02224c40(...);        

s32 func_ov063_02224bf0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    func_ov063_02224c40(sp8, arg0 + 0x1C);
    if (func_020a74d8(sp8) == 0) {
        var_r4 = (s32) (1);
    } else {
        var_r4 = (s32) (0);
    }
    func_02016c68(sp8);
    if (var_r4 != 0) {
        return (s32) (0);
    }
    func_ov063_02224c40(sp0, arg0 + 0x1C);
    temp_r4 = (s32) (func_020a6f30(sp0));
    func_02016c68(sp0);
    return (s32) (temp_r4);
}
}
