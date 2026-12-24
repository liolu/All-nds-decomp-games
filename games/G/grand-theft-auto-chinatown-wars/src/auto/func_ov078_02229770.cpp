/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020b4054(...);              
M2C_UNK func_020b4124(...);              
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7dec(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov078_0222529c(...); 
extern M2C_UNK data_ov078_0222fed4;

void func_ov078_02229770(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_02002008(sp10, 1);
    func_02002008(sp14, 0x28);
    func_020a3818(sp30, &data_ov078_0222fed4);
    func_020b7f50(arg0 + 0x7C, sp30, 0, 0, 0x20000000, sp14, sp10);
    func_020b7d30(arg0 + 0x7C, 0x78);
    func_020b4054(sp18, arg0 + 0x7C);
    func_02001970(spC, 0x28000);
    func_ov078_0222529c(sp24, sp18, spC);
    func_020b4124(arg0 + 0x7C, sp24);
    func_020b7dec(arg0 + 0x7C, 0);
}
}
