/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020ac32c(...);         
M2C_UNK func_020ace88(...);              
M2C_UNK func_ov068_0222680c(...);        

void func_ov068_02227d90(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov068_0222680c(sp8, arg0);
    func_020ace88(sp8, 0xD);
    func_02016c68(sp8);
    func_ov068_0222680c(sp0, arg0);
    func_020ac32c(sp0, 1, 0);
    func_02016c68(sp0);
}
}
