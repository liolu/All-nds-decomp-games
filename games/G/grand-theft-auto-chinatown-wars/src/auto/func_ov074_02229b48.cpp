/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_ov074_0222118c(...);              
M2C_UNK func_ov074_02228bd8(...);        
M2C_UNK func_ov074_02229b98(...); 
M2C_UNK func_ov074_02229e74(...);        
extern M2C_UNK data_ov074_0222e058;

void func_ov074_02229b48(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, &data_ov074_0222e058);
    func_ov074_02229b98(arg0 + 0xB60, 6, sp8, 0xB4);
    func_ov074_0222118c(arg0 + 0xB60, 1);
    func_ov074_02228bd8(sp0, arg0 + 0xB60);
    func_ov074_02229e74(arg0 + 0xC0, sp0);
    func_02016c68(sp0);
}
}
