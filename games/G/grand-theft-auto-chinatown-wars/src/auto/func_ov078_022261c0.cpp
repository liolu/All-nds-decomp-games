/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a6f74(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020a785c(...);              
M2C_UNK func_020a78c0(...); 
M2C_UNK func_020a794c(...);                   
M2C_UNK func_020a7958(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7cc0(...);                    
M2C_UNK func_ov078_0222611c(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov078_02230f24;
extern M2C_UNK data_ov078_02231688;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_022261c0(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8;
    M2C_UNK *var_r4;
    s32 var_r5;
    s32 var_r6;

    sp8 = (s32) (arg0);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a6cf8(sp2C, sp8 + 0x24);
        func_ov078_0222611c(spC, 0x1000);
        func_020a7958(&data_021ebfe7, sp2C, 6, spC, 0, 0);
        func_020b7cc0(sp8 + 0x24, 0);
    }
    var_r4 = (M2C_UNK *) (&data_ov078_02230f24);
    var_r6 = (s32) (0);
    var_r5 = (s32) (sp8 + 0x48);
    do {
        func_020a3818(sp20, var_r4);
        func_020a78c0(sp18, &data_021ebfe7, sp20, 1);
        func_020a785c(var_r5, sp18);
        func_020a794c(sp18);
        if (func_020a74d8(var_r5) != 0) {
            func_020a6f74(var_r5, 1);
        }
        var_r6 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
        var_r5 += 8;
    } while (var_r6 < 0xA);
    func_01fff558(sp10, sp8, *(PAIR8 *) (&data_ov078_02231688));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
}
}
