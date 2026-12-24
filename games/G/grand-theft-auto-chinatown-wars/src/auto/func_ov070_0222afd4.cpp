/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);              
s32 func_ov070_0222b014(...);            
M2C_UNK func_ov070_0222b080(...);              

void func_ov070_0222afd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg1) != 0) {
        func_020abc14(sp0, arg1);
        temp_r5 = (s32) (func_ov070_0222b014(arg0, sp0));
        func_02016c68(sp0);
        func_ov070_0222b080(arg0 + 0x1C + (0x88 * temp_r5), arg2);
    }
}
}
