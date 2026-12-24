/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b01d8(...);                         
s32 func_020b7774(...);                        
M2C_UNK func_ov065_02222974(...);              
M2C_UNK func_ov065_022231fc(...);        
M2C_UNK func_ov065_022232d0(...); 
M2C_UNK func_ov065_02223348(...);              
M2C_UNK func_ov065_02223350(...);              
M2C_UNK func_ov065_02223384(...);              
M2C_UNK func_ov065_022233b8(...);              

void func_ov065_02223244(s32 arg0) {
    s32 spC[2];

    func_020b01d8(arg0 + 0x10C);
    func_ov065_022231fc(spC, arg0 + 0x10C);
    func_ov065_022232d0(arg0 + 0x1C, spC, 0xC, 3, 0, 0x5A, 0);
    func_020b01b8(spC);
    func_ov065_02222974(arg0 + 0x38, 1);
    func_ov065_02223348(arg0 + 0x38, 1);
    func_ov065_02223350(arg0 + 0x38, 0x1E);
    func_ov065_02223384(arg0 + 0x38, 0x28);
    if (func_020b7774(0, 2) == 0) {
        func_ov065_022233b8(arg0 + 0x38, 8);
        return;
    }
    func_ov065_022233b8(arg0 + 0x38, 5);
}
}
