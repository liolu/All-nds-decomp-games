/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);              
s32 func_ov068_02225e00(...);            
s32 func_ov068_02226ac0(...);            
M2C_UNK func_ov068_02227394(...);        

s32 func_ov068_02227328(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg1) != 0) {
        func_02001ff8(sp14, arg2);
        if (func_ov068_02225e00(arg0, sp14) != -1) {
            func_020abc14(sp0, arg1);
            temp_r5 = (s32) (func_ov068_02226ac0(arg0, sp0));
            func_02016c68(sp0);
            func_02001ff8(sp8, arg2);
            func_ov068_02227394(arg0 + 0x1C + (0x88 * temp_r5), sp8);
            return (s32) (1);
        }
        return (s32) (0);
    }
    return (s32) (0);
}
}
