/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020a719c(...);              
M2C_UNK func_020ad194(...);                   
extern M2C_UNK data_021ec67c;

void func_ov063_02220fcc(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020ad194(&data_021ec67c);
    func_020a719c(&data_021ec67c, 0);
    func_020a6b2c(spC, arg0 + 0x48);
    func_02002008(sp8, 0);
    func_02001970(sp4, 0xFFFFD000);
    func_02001970(sp0, 0x1C00);
    func_02001c34(sp14, sp8, sp4, sp0);
    func_020a6fc0(&data_021ec67c, spC, sp14, 0);
    func_020a6bcc(spC);
}
}
