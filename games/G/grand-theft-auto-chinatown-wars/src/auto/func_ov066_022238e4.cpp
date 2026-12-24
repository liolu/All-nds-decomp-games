/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov066_022273ac;

void func_ov066_022238e4(s8 *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    if ((M2C_FIELD(arg0, s32 *, 0x30) == 0) && (func_020a74d8(arg0 + 0x180) != 0) && (func_020a6f30(arg0 + 0x180) != 0)) {
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov066_022273ac);
        func_020b7f50(arg0 + 0x180, sp14, 1, 0, 0x20000021, sp10, spC);
    }
}
}
