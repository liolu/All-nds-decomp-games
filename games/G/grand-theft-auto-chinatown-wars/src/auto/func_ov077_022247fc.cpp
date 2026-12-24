/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
s32 func_020b787c(...);                       
s32 func_020b7c48(...);                       
extern M2C_UNK data_021ec67c;

s32 func_ov077_022247fc(void) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;

    func_020abcc4(sp18, &data_021ec67c);
    if (func_020a74d8(sp18) == 0) {
        var_r4 = (s32) (1);
    } else {
        var_r4 = (s32) (0);
    }
    func_02016c74(sp18);
    if (var_r4 != 0) {
        return (s32) (0);
    }
    func_020abcc4(sp10, &data_021ec67c);
    if (func_020a6f30(sp10) == 0) {
        var_r4_2 = (s32) (1);
    } else {
        var_r4_2 = (s32) (0);
    }
    func_02016c74(sp10);
    if (var_r4_2 != 0) {
        return (s32) (0);
    }
    func_020abcc4(sp8, &data_021ec67c);
    if (func_020b787c(sp8) == 0) {
        var_r4_3 = (s32) (1);
    } else {
        var_r4_3 = (s32) (0);
    }
    func_02016c74(sp8);
    if (var_r4_3 != 0) {
        return (s32) (0);
    }
    func_020abcc4(sp0, &data_021ec67c);
    if (func_020b7c48(sp0) != 6) {
        var_r4_4 = (s32) (1);
    } else {
        var_r4_4 = (s32) (0);
    }
    func_02016c74(sp0);
    if (var_r4_4 == 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
