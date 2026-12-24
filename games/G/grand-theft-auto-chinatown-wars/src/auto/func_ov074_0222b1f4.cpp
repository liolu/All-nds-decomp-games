/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov074_0222a3c0(...);     
M2C_UNK func_ov074_0222b230(...);                   
M2C_UNK func_ov074_0222b23c(...); 
M2C_UNK func_ov074_0222bebc(...);                

void func_ov074_0222b1f4(s8 *arg0) {
    s32 sp0[2];

    func_ov074_0222b230(arg0 + 0x2A0);
    func_ov074_0222bebc(arg0);
    func_ov074_0222a3c0(sp0, arg0 + 0x20C);
    func_ov074_0222b23c(arg0 + 0x350, sp0, M2C_FIELD(arg0, u8 *, 0x2F4));
    func_020b01b8(sp0);
}
}
