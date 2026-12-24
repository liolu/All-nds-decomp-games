/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov063_02220c1c(...);                       
M2C_UNK func_ov063_02220cbc(...);        
M2C_UNK func_ov063_0222c2e8(...); 

void func_ov063_0222c2c4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_ov063_0222c2e8(sp0, 0, func_ov063_02220c1c(arg2), 0xC);
    func_ov063_02220cbc(arg1, sp0);
}
}
