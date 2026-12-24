/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b7848(...);              
M2C_UNK func_ov062_0222565c(...);        
M2C_UNK func_ov062_02225e5c(...); 
M2C_UNK func_ov062_022261c8(...);                   

void func_ov062_02226184(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov062_0222565c(sp8, arg0 + 0x24);
    func_020b7848(sp0, arg0 + 0x3D0);
    func_ov062_02225e5c(arg0 + 0x378, sp8, sp0);
    func_02016c74(sp0);
    func_020b01b8(sp8);
    func_ov062_022261c8(arg0 + 0x378);
}
}
