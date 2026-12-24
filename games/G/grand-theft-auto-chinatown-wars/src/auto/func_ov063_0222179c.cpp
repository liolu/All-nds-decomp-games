/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_020a6e68(...);   
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac720(...);   
extern M2C_UNK data_021ec67c;

void func_ov063_0222179c(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02001c44(sp48);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02002008(sp14, 5);
    func_02001c34(sp30, sp14, sp10, spC);
    func_020a6e68(sp3C, arg0 + 0x5C, sp30);
    func_02001c54(sp48, sp3C);
    func_020abffc(&data_021ec67c, 0, -1, 1);
    func_020ac720(&data_021ec67c, sp48, 0x20100000);
    func_02002008(sp0, 0);
    func_02002008(sp4, -4);
    func_02002008(sp8, 0);
    func_02001c34(sp18, sp8, sp4, sp0);
    func_020a6e68(sp24, arg0 + 0x5C, sp18);
    func_02001c54(sp48, sp24);
    func_020abffc(arg0 + 0x104, 0, -1, 1);
    func_020ac720(arg0 + 0x104, sp48, 0x20100000);
}
}
