/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222cb68;
extern M2C_UNK data_ov083_0222d748;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222918c(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 var_r6;

    sp0 = (s32) (arg0);
    func_020af454();
    var_r5 = (M2C_UNK *) (&data_ov083_0222cb68);
    var_r6 = (s32) (0);
    var_r4 = (s32) (sp0 + 0x4C);
    do {
        func_020abf90(var_r4, 1);
        func_020a3818(spC, var_r5);
        func_020ac720(var_r4, spC, 0x100000);
        var_r6 += 1;
        var_r4 += 8;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r6 < 2);
    func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov083_0222d748));
    func_020b61e8(&data_021ebfe2, 0x14, sp4);
    func_02002a58(sp4);
}
}
