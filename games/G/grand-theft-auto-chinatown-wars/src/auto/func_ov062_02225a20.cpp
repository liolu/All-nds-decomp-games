/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov062_02224aa4(...);                   

void func_ov062_02225a20(s32 arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_020af454();
    func_ov062_02224aa4(arg0);
    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_02001970(sp1C, 0);
        func_02001970(sp18, 0);
        func_02001970(sp14, 0x14000);
        func_02001c34(sp20, sp1C, sp18, sp14);
        func_020b7f50(arg0 + 0x20, sp20, 1, 0, 0x21, sp10, spC);
    }
}
}
