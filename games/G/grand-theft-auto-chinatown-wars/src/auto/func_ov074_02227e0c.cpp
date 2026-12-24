/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7564(...);              
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_ov074_02227db4(...);                   
extern M2C_UNK data_ov074_0222de60;

void func_ov074_02227e0c(s32 arg0) {
    s32 sp0[3];

    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_020a3818(sp0, &data_ov074_0222de60);
    func_020a7564(arg0 + 0x1C, sp0);
    func_ov074_02227db4(arg0);
}
}
