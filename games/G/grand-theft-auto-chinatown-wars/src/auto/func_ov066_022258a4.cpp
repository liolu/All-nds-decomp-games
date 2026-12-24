/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);           
s32 func_020a6f30(...);                       
M2C_UNK func_020a6f74(...);              
M2C_UNK func_020a71f4(...);              
M2C_UNK func_020a75ac(...);              
M2C_UNK func_020abf54(...);              
M2C_UNK func_020ac40c(...);              
M2C_UNK func_ov066_02222acc(...);         
s32 func_ov066_02223654(...);                          
M2C_UNK func_ov066_02223660(...);        
M2C_UNK func_ov066_0222366c(...);              
s32 func_ov066_022237c4(...);                  
M2C_UNK func_ov066_02225a54(...); 
M2C_UNK func_ov066_02225c6c(...);              
M2C_UNK func_ov066_02225cb0(...);              
M2C_UNK func_ov066_02225e34(...);         
M2C_UNK func_ov066_02225e44(...);              
M2C_UNK func_ov066_02225e5c(...);                      
extern M2C_UNK data_ov066_022271c4;
extern M2C_UNK data_ov066_02227278;

void func_ov066_022258a4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;

    func_020a3818(sp40, (M2C_UNK *)((s8 *)&data_ov066_02227278 + (0xC * arg1)));
    func_ov066_02225a54(func_ov066_022237c4(arg0 + 0x3C, 0), 0xC, sp40, *((M2C_UNK *)((s8 *)&data_ov066_022271c4 + (arg1 * 4))), 0);
    func_020a3818(sp34, (M2C_UNK *)((s8 *)&data_ov066_02227278 + (0xC * arg2)));
    func_ov066_02225a54(func_ov066_022237c4(arg0 + 0x3C, 1), 0xC, sp34, *((M2C_UNK *)((s8 *)&data_ov066_022271c4 + (arg2 * 4))), 0);
    var_r4 = (s32) (0);
    temp_r5 = (s32) (arg0 + 0x3C);
loop_1:
    var_r7 = (s32) (0);
    var_r6 = (s32) (0);
    func_ov066_022237c4(temp_r5, var_r4);
    if (func_ov066_02223654() != 0) {
        func_ov066_02223660(sp2C, func_ov066_022237c4(temp_r5, var_r4));
        var_r7 = (s32) (1);
        if (func_020a6f30(sp2C) != 0) {
            var_r6 = (s32) (1);
        }
    }
    if (var_r7 != 0) {
        func_02016c68(sp2C);
    }
    if (var_r6 != 0) {
        func_ov066_02225c6c(func_ov066_022237c4(temp_r5, var_r4), 0);
        func_ov066_02222acc(func_ov066_022237c4(temp_r5, var_r4), 0, 1);
        func_ov066_02225e34(func_ov066_022237c4(temp_r5, var_r4), 5, -1);
        func_ov066_02223660(sp24, func_ov066_022237c4(temp_r5, var_r4));
        func_020ac40c(sp24, 0);
        func_02016c68(sp24);
        func_ov066_02225e44(func_ov066_022237c4(temp_r5, var_r4), 0);
        func_ov066_022237c4(temp_r5, var_r4);
        func_ov066_02225e5c();
        func_ov066_02225cb0(func_ov066_022237c4(temp_r5, var_r4), 5);
        func_ov066_02223660(sp1C, func_ov066_022237c4(temp_r5, var_r4));
        func_020a71f4(sp1C, 0);
        func_02016c68(sp1C);
        func_ov066_02223660(sp14, func_ov066_022237c4(temp_r5, var_r4));
        func_020abf54(sp14, 0xC8);
        func_02016c68(sp14);
        func_ov066_02223660(spC, func_ov066_022237c4(temp_r5, var_r4));
        func_020a75ac(spC, 1);
        func_02016c68(spC);
        func_ov066_02223660(sp4, func_ov066_022237c4(temp_r5, var_r4));
        func_020a6f74(sp4, 1);
        func_02016c68(sp4);
        func_ov066_0222366c(func_ov066_022237c4(temp_r5, var_r4), 1);
    }
    var_r4 += 1;
    if (var_r4 < 2) {
        goto loop_1;
    }
}
}
