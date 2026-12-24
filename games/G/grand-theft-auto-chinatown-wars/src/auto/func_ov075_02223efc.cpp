/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a1b58(...); 
M2C_UNK func_020a20f8(...);              
M2C_UNK func_020a21a8(...);          
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_ov075_02223ed0(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov075_02223efc(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 temp_r4;

    func_020a2e2c(1, 0);
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    temp_r4 = (s32) (func_020a1988(0));
    func_020a20f8(sp10, func_020a1988(0));
    func_020a6cf8(sp4, &data_021ec67c);
    func_020a1b58(temp_r4, sp10, sp4, 0x1E, 0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov075_02223ed0(arg0);
}
}
