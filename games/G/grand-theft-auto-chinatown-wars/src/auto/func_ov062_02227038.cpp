/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);        
extern M2C_UNK data_ov062_02228688;

void func_ov062_02227038(s8 *arg0) {
    s32 sp4[3];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0);
    func_020a3818(sp4, &data_ov062_02228688);
    func_02001970(sp0, 0xC8000);
    func_020a1694(arg0 + 0x24, sp4, sp0);
}
}
