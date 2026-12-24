/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov070_0222b248(...);        
M2C_UNK func_ov070_0222b2d0(...);                   
extern M2C_UNK data_021ec67c;

void func_ov070_0222b214(s32 arg0) {
    s32 sp0[2];

    func_020b400c(sp0, &data_021ec67c);
    func_ov070_0222b248(arg0 + 0x14C, sp0);
    func_020a2660(sp0);
    func_ov070_0222b2d0(arg0 + 0x14C);
}
}
