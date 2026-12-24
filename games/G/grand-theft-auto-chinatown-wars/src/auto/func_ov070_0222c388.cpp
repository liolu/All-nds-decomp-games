/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);                  
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
s32 func_020b40f4(...);                       
extern M2C_UNK data_021ec67c;

s32 func_ov070_0222c388(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;

    func_020abcc4(sp28, &data_021ec67c);
    if (func_020a74d8(sp28) == 0) {
        var_r4 = (s32) (1);
    } else {
        var_r4 = (s32) (0);
    }
    func_02016c74(sp28);
    if (var_r4 != 0) {
        return (s32) (1);
    }
    func_020abcc4(sp20, &data_021ec67c);
    var_r4_2 = (s32) (0);
    var_r5 = (s32) (0);
    if (func_020b40f4(sp20) > 0x3C) {
        func_020abcc4(sp18, &data_021ec67c);
        var_r4_2 = (s32) (1);
        if (func_020b40f4(sp18) < 0x78) {
            var_r5 = (s32) (1);
        }
    }
    if (var_r4_2 != 0) {
        func_02016c74(sp18);
    }
    func_02016c74(sp20);
    if (var_r5 != 0) {
        return (s32) (1);
    }
    func_020abcc4(sp10, &data_021ec67c);
    var_r4_3 = (s32) (0);
    var_r5_2 = (s32) (0);
    if (func_020b40f4(sp10) > 0xF0) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r4_3 = (s32) (1);
        if (func_020b40f4(sp8) < 0x12C) {
            var_r5_2 = (s32) (1);
        }
    }
    if (var_r4_3 != 0) {
        func_02016c74(sp8);
    }
    func_02016c74(sp10);
    if (var_r5_2 != 0) {
        return (s32) (1);
    }
    var_r4_4 = (s32) (0);
    var_r5_3 = (s32) (0);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        var_r4_4 = (s32) (1);
        if (func_020a2a14(sp0, arg0 + 0x48) != 0) {
            var_r5_3 = (s32) (1);
        }
    }
    if (var_r4_4 != 0) {
        func_02016c74(sp0);
    }
    if (var_r5_3 != 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
