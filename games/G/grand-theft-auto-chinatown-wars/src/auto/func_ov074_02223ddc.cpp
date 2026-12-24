/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);              
M2C_UNK func_020accec(...);          
extern M2C_UNK data_021ec67c;

void func_ov074_02223ddc(s32 arg0) {
    s32 sp0[2];

    func_020a6b2c(sp0, &data_021ec67c);
    func_020a7514(arg0 + 0x78, sp0);
    func_020a6bcc(sp0);
    func_020accec(arg0 + 0x78, 1, 0xEA, 1);
}
}
