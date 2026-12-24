/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2a98(...);              
M2C_UNK func_ov073_022232dc(...);             
M2C_UNK func_ov073_02227508(...); 

void func_ov073_022274e4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov073_022232dc(sp0);
    func_ov073_02227508(sp8, arg0, sp0);
    func_020a2a98(arg0, sp8);
}
}
