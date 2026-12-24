/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6ac4(...);                   
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6e68(...); 
M2C_UNK func_020a6ff0(...);                   
M2C_UNK func_020a719c(...);              
s32 func_020a7508(...);                       
M2C_UNK func_020ad314(...); 
extern M2C_UNK data_021ec67c;

void func_ov063_022216fc(void) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a7508(&data_021ec67c) != 0) {
        func_020a6ff0(&data_021ec67c);
    }
    func_02002008(sp8, 0);
    func_02002008(spC, 5);
    func_02002008(sp10, 0);
    func_02001c34(sp20, sp10, spC, sp8);
    func_020a6e68(sp2C, &data_021ec67c, sp20);
    func_020a6cf8(sp14, &data_021ec67c);
    func_020a2998(sp38, sp2C, sp14);
    func_020a6ac4(sp0);
    func_020ad314(&data_021ec67c, sp38, 0x100000, sp0);
    func_020a6bcc(sp0);
    func_020a719c(&data_021ec67c, 0);
}
}
