/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_0212900c(...);                   
M2C_UNK func_0212901c(...);                            
s32 func_0212a184(...);                             
M2C_UNK func_02136e14(...);         
extern s8 * data_02170a10;

s32 func_021268d4(s32 arg0) {
    s32 sp0[25];
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 == 0) {
        return (s32) (0);
    }
    temp_r0 = (s32) (M2C_FIELD(data_02170a10, s32 (**)(s32), 0x18)(0xFD0));
    if (temp_r0 == 0) {
        return (s32) (0);
    }
    func_02136e14(sp0, 0, 0x64);
    M2C_FIELD(sp0, s32 *, 64) = (s32) (temp_r0);
    M2C_FIELD(sp0, s32 *, 60) = (s32) (0xB68);
    M2C_FIELD(sp0, s32 *, 76) = (s32) (temp_r0 + 0xB68);
    M2C_FIELD(sp0, s32 *, 72) = (s32) (0x466);
    func_0212900c(sp0);
    temp_r4 = (s32) (func_0212a184(arg0));
    func_0212901c();
    M2C_FIELD(data_02170a10, M2C_UNK (**)(s32), 0x1C)(temp_r0);
    return (s32) (temp_r4);
}
}
