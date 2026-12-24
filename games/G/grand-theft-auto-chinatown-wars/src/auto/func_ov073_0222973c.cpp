/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001968(...);        
M2C_UNK func_020a3818(...);           
s32 func_ov073_022296f4(...);                          
M2C_UNK func_ov073_022296f8(...);   
extern M2C_UNK data_ov073_022304cc;

void func_ov073_0222973c(s32 arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];

    func_020a3818(sp4, (M2C_UNK *)((s8 *)&data_ov073_022304cc + (0xC * func_ov073_022296f4())));
    func_02001968(sp0, sp8);
    func_ov073_022296f8(arg0, arg1, sp0);
}
}
