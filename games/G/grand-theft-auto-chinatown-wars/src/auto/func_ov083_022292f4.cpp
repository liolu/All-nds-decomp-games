/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);              
M2C_UNK func_020af454(...);                            

void func_ov083_022292f4(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020a6b2c(sp0, arg0 + 0x44);
    func_020a7514(arg0 + 0x3C, sp0);
    func_020a6bcc(sp0);
}
}
