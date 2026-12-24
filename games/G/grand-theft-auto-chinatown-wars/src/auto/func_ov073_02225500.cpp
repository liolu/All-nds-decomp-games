/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);              
M2C_UNK func_020b8618(...);                    
s32 func_ov073_02225068(...);                  

void func_ov073_02225500(s32 arg0) {
    s32 sp0[2];

    func_020b8618(arg0 + 0xA0, 0);
    func_020a6b2c(sp0, arg0 + 0xA0);
    func_020a7514(func_ov073_02225068(arg0 + 0x60, 1), sp0);
    func_020a6bcc(sp0);
}
}
