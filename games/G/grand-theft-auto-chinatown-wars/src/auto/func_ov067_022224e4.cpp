/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a14b8(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a17e8(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_ov067_0222255c(...);                   
M2C_UNK func_ov067_02222578(...);                   
M2C_UNK func_ov067_02222594(...);                   
M2C_UNK func_ov067_022225e8(...);                   
M2C_UNK func_ov067_02222624(...);                   
extern M2C_UNK data_ov067_02226578;

void func_ov067_022224e4(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    func_020a14b8(spC);
    func_02002008(sp8, 5);
    func_020a3818(sp14, &data_ov067_02226578);
    func_020a1694(spC, sp14, sp8);
    func_020a17e8(spC, 0, 0, 1, 0, 0);
    func_ov067_0222255c(arg0 + 0x6D4);
    func_ov067_02222578(arg0 + 0x6D4);
    func_ov067_02222594(arg0 + 0x6D4);
    func_ov067_022225e8(arg0 + 0x738);
    func_ov067_02222624(arg0 + 0x7FC);
    func_020a17c8(spC);
}
}
