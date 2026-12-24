/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a16e8(...);   
s32 func_020a185c(...);    
M2C_UNK func_020a6e68(...); 
s32 func_020a74d8(...);                       
M2C_UNK func_ov064_02223d44(...);        

s32 func_ov064_02224360(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    func_ov064_02223d44(sp20, arg0 + 0xC0);
    temp_r4 = (s32) (func_020a74d8(sp20));
    func_02016c74(sp20);
    if (temp_r4 != 0) {
        func_ov064_02223d44(sp18, arg0 + 0xC0);
        func_02002008(sp8, 2);
        func_02002008(spC, 2);
        func_02002008(sp10, -9);
        func_02002008(sp14, 0);
        func_02001c34(sp28, sp14, sp10, spC);
        func_020a6e68(sp34, sp18, sp28);
        func_020a16e8(arg0 + 0xAC, sp34, sp8);
        func_02016c74(sp18);
        if (func_020a185c(arg0 + 0xAC, 1, 0, 0, 0, 1) != 0) {
            return (s32) (0);
        }
    }
    return (s32) (1);
}
}
