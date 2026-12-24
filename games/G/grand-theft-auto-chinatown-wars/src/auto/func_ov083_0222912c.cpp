/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf90(...);                    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_ov083_0222ca7c;

void func_ov083_0222912c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];
    s32 var_r4;
    s32 var_r5;

    func_020af454();
    func_020abf90(arg0 + 0x44, 1);
    func_020a3818(spC, &data_ov083_0222ca7c);
    func_020ac720(arg0 + 0x44, spC, 0x100000);
    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x4C);
    do {
        func_020abf90(var_r5, 1);
        func_020a3818(sp0, &data_ov083_0222ca7c);
        func_020ac720(var_r5, sp0, 0x100000);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
}
}
