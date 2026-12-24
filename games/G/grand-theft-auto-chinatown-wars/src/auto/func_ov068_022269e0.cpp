/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);              
M2C_UNK func_ov068_02225b24(...);                
s32 func_ov068_02226a68(...);         
s32 func_ov068_02226ac0(...);         

s32 func_ov068_022269e0(s8 *arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    if (func_020a74d8(arg1) != 0) {
        func_020abc14(sp8, arg1);
        if (func_ov068_02226a68(arg0, sp8) == 0) {
            var_r4 = (s32) (1);
        } else {
            var_r4 = (s32) (0);
        }
        func_02016c68(sp8);
        if (var_r4 != 0) {
            return (s32) (0);
        }
        func_020abc14(sp0, arg1);
        temp_r4 = (s32) (func_ov068_02226ac0(arg0, sp0));
        func_02016c68(sp0);
        func_ov068_02225b24(arg0 + 0x1C + (0x88 * temp_r4));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x680) > temp_r4) {
            M2C_FIELD(arg0, s32 *, 0x680) = (s32) (temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x67C) - 1));
        return (s32) (1);
    }
    return (s32) (0);
}
}
