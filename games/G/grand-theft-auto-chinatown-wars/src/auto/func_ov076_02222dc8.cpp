/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov076_02226ad4;

void func_ov076_02222dc8(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp14, &data_ov076_02226ad4);
    func_020b7f50(arg0 + 0x54, sp14, 1, 0, 0x20000200, sp10, spC);
}
}
