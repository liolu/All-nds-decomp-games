/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);              
extern M2C_UNK data_021ec67c;

void func_ov073_02225584(s32 arg0) {
    s32 sp0[2];

    func_020a6b2c(sp0, &data_021ec67c);
    func_020a7514(arg0 + 0x48, sp0);
    func_020a6bcc(sp0);
}
}
