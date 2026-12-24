/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020b01b8(...);                   
s32 func_ov078_02227a0c(...);                    
M2C_UNK func_ov078_02227a14(...);      
M2C_UNK func_ov078_02227b04(...);                
M2C_UNK func_ov078_0222a330(...);        
M2C_UNK func_ov078_0222c948(...); 
M2C_UNK func_ov078_0222cb14(...);                
extern M2C_UNK data_ov078_02231b14;

void func_ov078_0222c8dc(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov078_02231b14);
    M2C_FIELD(arg0, s32 *, 0x230) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x234) = (s32) (0);
    func_ov078_0222a330(sp8, arg1);
    func_ov078_0222a330(sp0, arg2);
    func_ov078_0222c948(arg0, sp8, sp0);
    func_020b01b8(sp0);
    func_020b01b8(sp8);
    func_ov078_0222cb14(arg0);
    func_ov078_02227a14(arg0, 0, func_ov078_02227a0c(arg0 + 0x4C) - 1);
    func_ov078_02227b04(arg0);
}
}
