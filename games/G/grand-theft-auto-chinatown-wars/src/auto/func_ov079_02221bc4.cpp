/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
s32 func_020a1988(...);                             
M2C_UNK func_020a20b0(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7958(...); 
M2C_UNK func_ov079_02221c24(...);                      
M2C_UNK func_ov079_02221d34(...);        
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov079_02224460;

void func_ov079_02221bc4(void) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    func_ov079_02221c24();
    func_020a3818(sp14, &data_ov079_02224460);
    func_ov079_02221d34(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp14, 6, sp8, 0, 0);
    temp_r4 = (s32) (func_020a1988(0));
    func_02001970(sp10, 0x400);
    func_02001970(spC, 0xF33);
    func_020a20b0(temp_r4, sp10, spC);
}
}
