/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020ace88(...);              
s32 func_ov070_02224a58(...);                    
s32 func_ov070_02224e28(...);                       
M2C_UNK func_ov070_02225270(...);     
s32 func_ov070_02226134(...);                    

void func_ov070_022260b8(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_ov070_02224e28(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0xF0) == 0) && (func_ov070_02226134(arg0 + 0x1C) != 0)) {
        M2C_FIELD(arg0, u8 *, 0xF0) = (u8) (1U);
        if (func_ov070_02224a58(arg0 + 0x64) != 0) {
            func_ov070_02225270(sp8, arg0 + 0x64);
            func_020ace88(sp8, 0xD);
            func_02016c68(sp8);
        }
        if (func_ov070_02224a58(arg0 + 0x1C) != 0) {
            func_ov070_02225270(sp0, arg0 + 0x1C);
            func_020ace88(sp0, 0xD);
            func_02016c68(sp0);
        }
    }
}
}
