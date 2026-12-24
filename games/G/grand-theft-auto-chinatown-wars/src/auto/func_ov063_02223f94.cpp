/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov063_02220c1c(...);                       
M2C_UNK func_ov063_02223fb8(...);        
M2C_UNK func_ov063_02223fc4(...); 

void func_ov063_02223f94(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_ov063_02223fc4(sp0, 0, func_ov063_02220c1c(arg2), 0x20);
    func_ov063_02223fb8(arg1, sp0);
}
}
