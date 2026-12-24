/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);        
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222cb80;

void func_ov083_022291f4(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK *var_r4;
    s32 var_r5;
    s32 var_r6;

    func_020af454();
    func_020a6b2c(sp8, arg0 + 0x3C);
    func_020a7514(&data_021ec67c, sp8);
    func_020a6bcc(sp8);
    func_020a6b2c(sp0, &data_021ec67c);
    func_020a7514(arg0 + 0x3C, sp0);
    func_020a6bcc(sp0);
    var_r4 = (M2C_UNK *) (&data_ov083_0222cb80);
    var_r6 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x4C);
    do {
        func_020abf90(var_r5, 1);
        func_020a3818(sp10, var_r4);
        func_020ac720(var_r5, sp10, 0x100000);
        var_r6 += 1;
        var_r5 += 8;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
    } while (var_r6 < 2);
}
}
