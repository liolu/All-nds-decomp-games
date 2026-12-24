/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020abc14(...);              
M2C_UNK func_ov073_02228518(...);                   
M2C_UNK func_ov073_0222e0a8(...);             

void func_ov073_02228404(s32 arg0) {
    s32 sp0[2];

    func_020abc14(sp0, arg0 + 0x1C);
    func_ov073_0222e0a8(sp0);
    func_02016c68(sp0);
    func_ov073_02228518(arg0);
    func_02016c80(arg0 + 0x40);
}
}
