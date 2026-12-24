/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                       
M2C_UNK func_020b8bfc(...);              
M2C_UNK func_ov080_02221ca4(...);                      
M2C_UNK func_ov080_02221cc4(...);              
M2C_UNK func_ov080_02224028(...);        
M2C_UNK func_ov080_0222403c(...);        
M2C_UNK func_ov080_02224044(...);                   
M2C_UNK func_ov080_02224050(...);                      
M2C_UNK func_ov080_02224068(...);              
M2C_UNK func_ov080_02224378(...);                   
M2C_UNK func_ov080_02224384(...);                   

void func_ov080_0222428c(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = (s32) (0);
    do {
        func_ov080_02221cc4(arg0 + 0x1C, var_r4);
        func_ov080_02221ca4();
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov080_02224028(sp38, arg0 + 0x10C);
    temp_r4 = (s32) (func_020a74d8(sp38));
    func_02016c68(sp38);
    if (temp_r4 != 0) {
        func_ov080_02224378(arg0 + 0x10C);
    }
    func_ov080_0222403c(sp30, arg0 + 0xD8);
    temp_r4_2 = (s32) (func_020a74d8(sp30));
    func_02016c74(sp30);
    if (temp_r4_2 != 0) {
        func_ov080_02224384(arg0 + 0xD8);
    }
    func_ov080_0222403c(sp28, arg0 + 0x94);
    temp_r4_3 = (s32) (func_020a74d8(sp28));
    func_02016c74(sp28);
    if (temp_r4_3 != 0) {
        func_ov080_0222403c(sp20, arg0 + 0x94);
        func_020a7004(sp20, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_02016c74(sp20);
        func_ov080_0222403c(sp18, arg0 + 0x94);
        func_020b8bfc(sp18, 0x64);
        func_02016c74(sp18);
        func_ov080_02224044(arg0 + 0x94);
    }
    var_r4_2 = (s32) (0);
    do {
        func_ov080_02224068(arg0 + 0x730, var_r4_2);
        func_ov080_02224050();
        var_r4_2 += 1;
    } while (var_r4_2 < 0x16);
}
}
