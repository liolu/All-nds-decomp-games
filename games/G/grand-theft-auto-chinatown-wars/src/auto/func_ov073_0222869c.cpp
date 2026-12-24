/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a1988(...);                         
s32 func_020a1a48(...);                                
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov073_02228530(...);                   
extern M2C_UNK data_021ec67c;

void func_ov073_0222869c(s32 arg0) {
    s32 sp0[2];

    func_020a1988(0);
    if (func_020a1a48() == 0) {
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x1C, sp0, 0x10D00000);
        func_020a2660(sp0);
    } else {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    }
    func_ov073_02228530(arg0);
}
}
