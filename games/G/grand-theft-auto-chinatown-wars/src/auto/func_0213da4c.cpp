/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02135d3c(...);                 
M2C_UNK func_02136d1c(...);             
M2C_UNK func_02136d30(...);         
M2C_UNK func_0213cc04(...);                    
s32 func_0213cccc(...);                      
s8 *func_0213cd18(...);                              
s32 func_0213cd68(...);                   
s32 func_0213d1bc(...);                                
s32 func_0213d200(...);                                

s32 func_0213da4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5) {
    s32 sp38[4];
    s32 sp1C[7];
    s32 sp8[5];
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    u16 temp_r6;
    s8 *temp_r4;

    sp0 = (s32) (arg0);
    sp4 = (s32) (arg3);
    temp_r4 = (s8 *) (M2C_FIELD(func_0213cd18(), s8 **, 4));
    var_r0 = (s32) (func_0213cd68(2, 7, 8));
    if (var_r0 == 0) {
        func_02135d3c(temp_r4 + 0x188, 2);
        func_02135d3c(temp_r4 + 0xC6, 2);
        if ((M2C_FIELD(temp_r4, u16 *, 0x188) != 0) && (M2C_FIELD(temp_r4, u16 *, 0xC6) != 1)) {
            return (s32) (3);
        }
        func_02135d3c(temp_r4 + 0xC, 4);
        if (M2C_FIELD(temp_r4, s32 *, 0xC) == 1) {
            return (s32) (3);
        }
        if (0x3F & arg2) {
            return (s32) (6);
        }
        temp_r6 = (u16) (arg4);
        if (0x1F & temp_r6) {
            return (s32) (6);
        }
        func_02135d3c(temp_r4 + 0x9C, 2);
        if (M2C_FIELD(temp_r4, u16 *, 0x9C) == 0) {
            if (arg2 < func_0213d200()) {
                return (s32) (6);
            }
            if ((s32) temp_r6 < func_0213d1bc()) {
                return (s32) (6);
            }
            goto block_15;
        }
block_15:
        func_0213cc04(0xE, sp0);
        func_02136d1c(0, sp8, 0x40);
        (*(s16 *) sp8) = 0xE;
        M2C_FIELD(sp8, u32 *, 8) = (u32) ((u32) arg2 >> 1);
        M2C_FIELD(sp8, s32 *, 4) = (s32) (arg1);
        M2C_FIELD(sp8, s32 *, 12) = (s32) (sp4);
        M2C_FIELD(sp8, s32 *, 16) = (s32) ((s32) arg4);
        func_02136d1c(0, sp1C, 0x1C);
        func_02136d30(arg5, sp38, 0x10);
        var_r0 = (s32) (func_0213cccc(sp8, 0x40));
        if (var_r0 == 0) {
            var_r0 = (s32) (2);
        }
        return (s32) (var_r0);
    }
    return (s32) (var_r0);
}
}
