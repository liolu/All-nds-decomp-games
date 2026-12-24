/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001968(...);        
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);           
M2C_UNK func_ov073_022217dc(...); 
extern M2C_UNK data_ov073_02230410;
extern M2C_UNK data_ov073_022304cc;

void func_ov073_02228d04(s32 arg0, s32 arg1, s32 arg2, M2C_UNK *arg3) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02002008(sp0, 0);
    func_02001968(sp4, arg3);
    func_020a3818(sp10, (M2C_UNK *)((s8 *)&data_ov073_022304cc + (0xC * arg1)));
    func_020a3818(sp1C, (M2C_UNK *)((s8 *)&data_ov073_02230410 + (0xC * arg2)));
    func_02001968(spC, sp1C);
    func_ov073_022217dc(sp8, sp14, sp4);
    func_02001c34(arg0, spC, sp8, sp0);
}
}
