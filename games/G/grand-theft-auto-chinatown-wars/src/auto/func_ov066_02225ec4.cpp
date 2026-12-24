/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020b7848(...);              
s32 func_ov066_0222441c(...);                  
M2C_UNK func_ov066_02224f6c(...);        
M2C_UNK func_ov066_022257c0(...);              
M2C_UNK func_ov066_02225f10(...);              

void func_ov066_02225ec4(s32 arg0) {
    s32 sp0[2];

    func_ov066_02225f10(arg0 + 0x804, 0);
    func_ov066_022257c0(func_ov066_0222441c(arg0 + 0x30, 0), 0);
    func_020b7848(sp0, arg0 + 0x820);
    func_ov066_02224f6c(func_ov066_0222441c(arg0 + 0x30, 0), sp0);
    func_02016c74(sp0);
}
}
