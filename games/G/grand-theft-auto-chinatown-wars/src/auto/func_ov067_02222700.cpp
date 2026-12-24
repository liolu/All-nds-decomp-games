/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_ov067_022227d8(...);                      
M2C_UNK func_ov067_02222838(...);        
M2C_UNK func_ov067_02222844(...);                   
M2C_UNK func_ov067_0222288c(...);        
M2C_UNK func_ov067_02222898(...);                   
M2C_UNK func_ov067_022228f4(...);        
s32 func_ov067_02222900(...);                  
M2C_UNK func_ov067_02222908(...);                      
M2C_UNK func_ov067_02222950(...);        
s32 func_ov067_0222295c(...);                  
M2C_UNK func_ov067_02222964(...);                      

void func_ov067_02222700(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;
    s32 var_r4_2;

    func_ov067_022227d8();
    func_ov067_02222838(sp18, arg0 + 0x768);
    temp_r4 = (s32) (func_020a74d8(sp18));
    func_02016c68(sp18);
    if (temp_r4 != 0) {
        func_ov067_02222844(arg0 + 0x768);
    }
    func_ov067_0222288c(sp10, arg0 + 0x7AC);
    temp_r4_2 = (s32) (func_020a74d8(sp10));
    func_02016c68(sp10);
    if (temp_r4_2 != 0) {
        func_ov067_02222898(arg0 + 0x7AC);
    }
    var_r4 = (s32) (0);
    do {
        func_ov067_022228f4(sp8, func_ov067_02222900(arg0 + 0x3C4, var_r4));
        temp_r6 = (s32) (func_020a74d8(sp8));
        func_02016c68(sp8);
        if (temp_r6 != 0) {
            func_ov067_02222900(arg0 + 0x3C4, var_r4);
            func_ov067_02222908();
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = (s32) (0);
    temp_r5 = (s32) (arg0 + 0x1C);
    do {
        func_ov067_02222950(sp0, func_ov067_0222295c(temp_r5, var_r4_2));
        temp_r6_2 = (s32) (func_020a74d8(sp0));
        func_02016c68(sp0);
        if (temp_r6_2 != 0) {
            func_ov067_0222295c(temp_r5, var_r4_2);
            func_ov067_02222964();
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 8);
}
}
