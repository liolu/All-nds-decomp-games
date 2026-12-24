/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov080_02228c34;

void func_ov080_02223f70(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_02002008(sp14, 0x26);
        func_02002008(sp18, 0);
        func_02002008(sp1C, 0);
        func_02001c34(sp20, sp1C, sp18, sp14);
        func_020a3818(sp2C, &data_ov080_02228c34);
        func_01ff91c0(sp38, sp2C, sp20);
        func_020b7f50(arg0 + 0x1C, sp38, 0, 0, 0, sp10, spC);
        func_020b7d30(arg0 + 0x1C, 0x78);
    }
}
}
