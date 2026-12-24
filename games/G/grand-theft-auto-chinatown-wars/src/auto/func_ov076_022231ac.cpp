/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov076_02226b34;

void func_ov076_022231ac(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp14, &data_ov076_02226b34);
    func_020b7f50(arg0 + 0x50, sp14, 0, 0, 0, sp10, spC);
    func_020b7d30(arg0 + 0x50, func_020b780c(0x28));
}
}
