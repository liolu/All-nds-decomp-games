/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7dec(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_02230654;
extern M2C_UNK data_ov078_02231a08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_022285c4(s32 arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC;
    M2C_UNK *var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r4 = (M2C_UNK *) (&data_ov078_02230654);
    spC = (s32) (arg0);
    var_r6 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x40);
    do {
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020a3818(sp20, var_r4);
        func_020b7f50(var_r5, sp20, 0, 0, 0, sp1C, sp18);
        func_020b7dec(var_r5, 0);
        var_r6 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
        var_r5 += 8;
    } while (var_r6 < 3);
    func_020b7d30(spC + 0x40, func_020b780c(0x11));
    func_020b7d30(spC + 0x48, func_020b780c(0xF));
    func_020b7d30(spC + 0x50, func_020b780c(0xE));
    func_01fff558(sp10, spC, *(PAIR8 *) (&data_ov078_02231a08));
    func_020b61e8(&data_021ebfe2, 1, sp10);
    func_02002a58(sp10);
}
}
