/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a6c54(...);            
s32 func_020a74d8(...);                       
M2C_UNK func_ov083_022221d8(...);        

s32 func_ov083_02224e30(s32 arg0, M2C_UNK *arg1) {
    s32 spC[2];
    s32 sp4[2];
    M2C_UNK *sp0;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;
    s32 var_r5;

    sp0 = (M2C_UNK *) (arg1);
    if (func_020a74d8(arg1) == 0) {
        return (s32) (-1);
    }
    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x1C);
loop_3:
    func_ov083_022221d8(spC, var_r5);
    temp_r6 = (s32) (func_020a74d8(spC));
    func_02016c68(spC);
    if (temp_r6 != 0) {
        func_ov083_022221d8(sp4, var_r5);
        temp_r6_2 = (s32) (func_020a6c54(sp4, sp0));
        func_02016c68(sp4);
        if (temp_r6_2 != 0) {
            return (s32) (var_r4);
        }
    }
    var_r4 += 1;
    var_r5 += 0x88;
    if (var_r4 >= 0xC) {
        return (s32) (-1);
    }
    goto loop_3;
}
}
