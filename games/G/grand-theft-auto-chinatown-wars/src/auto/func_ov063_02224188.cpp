/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov063_0222c574(...);             

void func_ov063_02224188(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov063_0222c574(sp8);
    func_020b400c(sp0, sp8);
    func_020ac968(arg0 + 0x1C, sp0, 0x20D00000);
    func_020a2660(sp0);
    func_020a2660(sp8);
}
}
