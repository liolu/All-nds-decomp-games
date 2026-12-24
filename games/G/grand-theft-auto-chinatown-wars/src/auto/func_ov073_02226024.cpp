/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7564(...);        
M2C_UNK func_020abf64(...);              
M2C_UNK func_020ac720(...);   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230180;
extern M2C_UNK data_ov073_0223018c;

void func_ov073_02226024(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp24, &data_ov073_0223018c);
    func_020a7564(&data_021ec67c, sp24);
    func_020a3818(sp18, &data_ov073_0223018c);
    func_020ac720(&data_021ec67c, sp18, 0x100000);
    func_020abf64(&data_021ec67c, 1);
    func_020a3818(spC, &data_ov073_02230180);
    func_020a7564(arg0 + 0x40, spC);
    func_020a3818(sp0, &data_ov073_02230180);
    func_020ac720(arg0 + 0x40, sp0, 0x100000);
    func_020abf64(arg0 + 0x40, 1);
}
}
