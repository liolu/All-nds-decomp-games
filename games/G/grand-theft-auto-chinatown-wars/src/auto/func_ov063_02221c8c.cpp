/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020b4054(...);           
M2C_UNK func_020b4124(...);           
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov063_02221d24(...); 
extern M2C_UNK data_ov063_0222e5e0;

void func_ov063_02221c8c(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C2, 7, 1, 0, 1);
    func_020b4054(sp24, arg0 + 0x54);
    func_02001970(sp14, 0x19000);
    func_ov063_02221d24(sp30, sp24, sp14);
    func_020b4124(arg0 + 0x54, sp30);
    func_020b7d30(arg0 + 0x54, 0x19);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp18, &data_ov063_0222e5e0);
    func_020b7f50(arg0 + 0x54, sp18, 0, 0, 0x20000000, sp10, spC);
}
}
