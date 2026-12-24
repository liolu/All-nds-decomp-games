/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001968(...);        
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);           
extern M2C_UNK data_ov073_02230410;

void func_ov073_022296f8(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02002008(sp0, 0);
    func_02001968(sp4, arg2);
    func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov073_02230410 + (0xC * arg1)));
    func_02001968(sp8, spC);
    func_02001c34(arg0, sp8, sp4, sp0);
}
}
