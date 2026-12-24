/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001968(...);              
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020abb50(...); 
M2C_UNK func_ov084_02220c2c(...); 
M2C_UNK func_ov084_02220f90(...);                   
extern M2C_UNK data_021ebfe3;

void func_ov084_02221078(s32 arg0) {
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a2a3c(sp14, 0, 0);
    func_02001970(sp20, 0);
    func_02001970(sp1C, 0x199);
    func_020abb50(&data_021ebfe3, sp20, sp1C, sp14);
    func_02002a58(sp14);
    func_020a2a3c(sp0, 0, 0);
    func_02001968(sp10, arg0 + 0x24);
    func_02001970(sp8, 0x2000);
    func_ov084_02220c2c(spC, arg0 + 0x20, sp8);
    func_020abb50(&data_021ebfe3, sp10, spC, sp0);
    func_02002a58(sp0);
    func_ov084_02220f90(arg0);
}
}
