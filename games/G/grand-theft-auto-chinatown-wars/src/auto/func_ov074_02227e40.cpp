/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                         
M2C_UNK func_02016cbc(...);              
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov074_02227ee4(...);                   

void func_ov074_02227e40(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_02016c80(arg0 + 0x3C);
    func_020a2a3c(sp0, 0, 0);
    func_02016cbc(arg0 + 0x3C, sp0);
    func_02002a58(sp0);
    func_ov074_02227ee4(arg0);
}
}
