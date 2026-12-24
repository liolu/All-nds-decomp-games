/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff84f8(...);   
M2C_UNK func_02001968(...);              
s32 func_020a2290(...);                  
M2C_UNK func_020a2998(...);   
M2C_UNK func_020a6cf8(...);           
s32 func_020a74d8(...);                             
M2C_UNK func_020a7b38(...);        
s32 func_ov070_0222362c(...);         

s32 func_ov070_02223a10(s8 *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_02001968(sp8, M2C_FIELD(arg0, s32 *, 0x24) + 0x28);
        if (func_ov070_0222362c(arg0, sp8) != 0) {
            return (s32) (1);
        }
        func_020a6cf8(sp10, arg0 + 0x38);
        func_020a2998(sp1C, sp10, M2C_FIELD(arg0, s32 *, 0x24));
        func_01ff84f8(sp0, M2C_FIELD(arg0, s32 *, 0x24) + 0x18, sp1C);
        func_020a7b38(spC, sp0);
        return (s32) (func_020a2290(spC, 0));
    }
    return (s32) (0);
}
}
