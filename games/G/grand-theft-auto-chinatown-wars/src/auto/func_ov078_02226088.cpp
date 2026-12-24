/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a6f74(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020a785c(...);              
M2C_UNK func_020a78c0(...); 
M2C_UNK func_020a794c(...);                   
M2C_UNK func_020a7958(...); 
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_ov078_0222611c(...);        
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov078_02230b10;

void func_ov078_02226088(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    M2C_UNK *var_r4;
    s32 var_r5;
    s32 var_r6;

    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a6cf8(sp20, arg0 + 0x34);
        func_ov078_0222611c(sp8, 0x1000);
        func_020a7958(&data_021ebfe7, sp20, 6, sp8, 0, 0);
        func_020b7cc0(arg0 + 0x34, 0);
    }
    var_r4 = (M2C_UNK *) (&data_ov078_02230b10);
    var_r6 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x98);
    do {
        func_020a3818(sp14, var_r4);
        func_020a78c0(spC, &data_021ebfe7, sp14, 1);
        func_020a785c(var_r5, spC);
        func_020a794c(spC);
        if (func_020a74d8(var_r5) != 0) {
            func_020a6f74(var_r5, 1);
        }
        var_r6 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
        var_r5 += 8;
    } while (var_r6 < 9);
}
}
