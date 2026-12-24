/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a6e68(...);         
M2C_UNK func_ov081_02220be0(...);        

void func_ov081_02227218(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02002008(sp0, 0);
    func_02002008(sp8, 0);
    func_ov081_02220be0(sp4, arg2);
    func_02001c34(spC, sp8, sp4, sp0);
    func_020a6e68(arg0, arg1 + 0x1E0, spC);
}
}
