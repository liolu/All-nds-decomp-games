/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);              
s32 func_ov060_022268e8(...);         
M2C_UNK func_ov060_02226940(...); 
M2C_UNK func_ov060_022269e0(...);           
s32 func_ov060_022269e4(...);                    

s32 func_ov060_02226834(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r6;

    sp0 = (s32) (arg3);
    if (func_020a74d8(arg1) == 0) {
        return (s32) (0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x67C) < 0xC) {
        func_020abc14(spC, arg1);
        temp_r6 = (s32) (func_ov060_022268e8(arg0, spC));
        func_02016c68(spC);
        if (temp_r6 != 0) {
            return (s32) (0);
        }
        func_020abc14(sp4, arg1);
        func_ov060_02226940(arg0 + 0x1C + (0x88 * M2C_FIELD(arg0, s32 *, 0x680)), sp4, arg2, sp0);
        func_02016c68(sp4);
        func_ov060_022269e0(arg0 + 0x1C + (0x88 * M2C_FIELD(arg0, s32 *, 0x680)), M2C_FIELD(arg0, s32 *, 0xDA4));
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x67C) + 1));
        if ((s32) M2C_FIELD(arg0, s32 *, 0x67C) < 0xC) {
            M2C_FIELD(arg0, s32 *, 0x680) = (s32) (func_ov060_022269e4(arg0));
        }
        return (s32) (1);
    }
    return (s32) (0);
}
}
