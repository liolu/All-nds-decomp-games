/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
s32 func_020a1988(...);                             
M2C_UNK func_020a20b0(...);   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                             
M2C_UNK func_020a7958(...); 
M2C_UNK func_020abf34(...);                    
M2C_UNK func_020b43d0(...); 
M2C_UNK func_ov079_02221d34(...);        
M2C_UNK func_ov079_02222008(...);                   
M2C_UNK func_ov079_02222058(...);   
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov079_02224484;

void func_ov079_02221f60(s32 arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r5;

    func_020b43d0(&data_021ebfe8, 0x1C0, 0x7F, 2, 0, 0, 0x3F);
    func_ov079_02222008(arg0 + 0x60);
    func_ov079_02222058(&data_ov000_02219fc8, 4, 1);
    func_020a3818(sp18, &data_ov079_02224484);
    func_ov079_02221d34(spC, 0x1000);
    func_020a7958(&data_021ebfe7, sp18, 7, spC, 0, 0);
    temp_r5 = (s32) (func_020a1988(0));
    func_02001970(sp14, 0x1000);
    func_02001970(sp10, 0xF33);
    func_020a20b0(temp_r5, sp14, sp10);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020abf34(arg0 + 0x48, 0);
    }
}
}
