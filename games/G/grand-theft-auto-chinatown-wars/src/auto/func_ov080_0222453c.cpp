/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                       
M2C_UNK func_ov080_02221ca4(...);                      
M2C_UNK func_ov080_02221cc4(...);              
M2C_UNK func_ov080_0222366c(...);                   
M2C_UNK func_ov080_02223e4c(...);        
s32 func_ov080_02223e58(...);                  
M2C_UNK func_ov080_02223e60(...);                      
M2C_UNK func_ov080_02223e68(...);                      
M2C_UNK func_ov080_02223ebc(...);                      
M2C_UNK func_ov080_02223f38(...);                      
M2C_UNK func_ov080_02223f54(...);                      
M2C_UNK func_ov080_02224028(...);        
M2C_UNK func_ov080_02224628(...);                   

void func_ov080_0222453c(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;

    func_ov080_0222366c(arg0 + 0x96C);
    func_ov080_02224628(arg0 + 0x120);
    func_ov080_02224028(sp28, arg0 + 0x10C);
    temp_r4 = (s32) (func_020a74d8(sp28));
    func_02016c68(sp28);
    if (temp_r4 != 0) {
        func_ov080_02224028(sp20, arg0 + 0x10C);
        func_020a7004(sp20, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_02016c68(sp20);
    }
    var_r4 = (s32) (0);
    do {
        func_ov080_02223e4c(sp18, func_ov080_02223e58(arg0 + 0x2E8, var_r4));
        temp_r7 = (s32) (func_020a74d8(sp18));
        func_02016c68(sp18);
        if (temp_r7 != 0) {
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223e60();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223e68();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223ebc();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223f38();
            func_ov080_02223e58(arg0 + 0x2E8, var_r4);
            func_ov080_02223f54();
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = (s32) (0);
    do {
        func_ov080_02221cc4(arg0 + 0x1C, var_r4_2);
        func_ov080_02221ca4();
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
}
