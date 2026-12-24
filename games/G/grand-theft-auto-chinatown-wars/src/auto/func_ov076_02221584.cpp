/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001ff8(...);        
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6cf8(...);           
s32 func_020bc96c(...);            
M2C_UNK func_020c1cbc(...);        
M2C_UNK func_ov076_02221108(...);   
s32 func_ov076_02221410(...);                    
s32 func_ov076_02221694(...);                          
s8 *func_ov076_0222169c(...);                
s32 func_ov076_022216b0(...);                    
s32 func_ov076_022216b8(...);                    

s32 func_ov076_02221584(s8 *arg0, s32 arg1) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;
    s8 *temp_r4_2;

    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    func_ov076_02221410(arg0);
    if (temp_r4 >= func_ov076_02221694()) {
        return (s32) (0);
    }
    temp_r4_2 = (s8 *) (func_ov076_0222169c(func_ov076_02221410(arg0), temp_r4));
    if (func_ov076_022216b0(arg0) != 0) {
        return (s32) (0);
    }
    if (func_ov076_022216b0(temp_r4_2) != 0) {
        return (s32) (1);
    }
    if (func_ov076_022216b8(temp_r4_2) != 0) {
        return (s32) (0);
    }
    if (func_ov076_022216b8(arg0) != 0) {
        return (s32) (1);
    }
    temp_r1 = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0x2C));
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
    if (temp_r0 > temp_r1) {
        return (s32) (0);
    }
    if (temp_r0 < temp_r1) {
        return (s32) (1);
    }
    temp_r0_2 = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0x30));
    temp_r6 = (s32) (M2C_FIELD(arg0, s32 *, 0x30));
    if (temp_r6 > temp_r0_2) {
        return (s32) (0);
    }
    if (temp_r6 < temp_r0_2) {
        return (s32) (1);
    }
    if (arg1 != 0) {
        func_ov076_02221108(sp58, func_ov076_02221410(arg0), temp_r6);
        func_02001ff8(sp34, sp58);
        func_020a6cf8(sp28, arg0 + 0x24);
        func_020a2998(sp4C, sp34, sp28);
        func_02001ff8(sp1C, sp58);
        func_020a6cf8(sp10, temp_r4_2 + 0x24);
        func_020a2998(sp40, sp1C, sp10);
        func_020c1cbc(sp8, sp4C);
        func_020c1cbc(sp0, sp40);
        if (func_020bc96c(sp8, sp0) != 0) {
            return (s32) (1);
        }
    }
    return (s32) (0);
}
}
