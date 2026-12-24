/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);           
M2C_UNK func_020ace88(...);                 
M2C_UNK func_020ad3b4(...);       
M2C_UNK func_ov078_02224c88(...); 
M2C_UNK func_ov078_02224e98(...);   
M2C_UNK func_ov078_02224f74(...); 
M2C_UNK func_ov078_02224fc0(...); 

void func_ov078_02224b98(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            func_020abc14(sp28, arg0 + 0x1C);
            func_ov078_02224c88(M2C_FIELD(arg0, s32 *, 0x34), sp28, 2, 1);
            func_02016c68(sp28);
            func_020abc14(sp20, arg0 + 0x1C);
            func_ov078_02224e98(M2C_FIELD(arg0, s32 *, 0x34), sp20, 6);
            func_02016c68(sp20);
            func_020abc14(sp18, arg0 + 0x1C);
            func_ov078_02224e98(M2C_FIELD(arg0, s32 *, 0x34), sp18, 0xD);
            func_02016c68(sp18);
            func_020abc14(sp10, arg0 + 0x1C);
            func_ov078_02224e98(M2C_FIELD(arg0, s32 *, 0x34), sp10, 0x13);
            func_02016c68(sp10);
            func_020abc14(sp8, arg0 + 0x1C);
            func_ov078_02224f74(M2C_FIELD(arg0, s32 *, 0x34), sp8, 0xF, 0x1E);
            func_02016c68(sp8);
            func_020abc14(sp0, arg0 + 0x1C);
            func_ov078_02224fc0(M2C_FIELD(arg0, s32 *, 0x34), sp0, 0x2D, 0x3C);
            func_02016c68(sp0);
            return;
        }
        func_020ace88(arg0 + 0x1C, 6);
        func_020ace88(arg0 + 0x1C, 0xD);
        func_020ace88(arg0 + 0x1C, 0x13);
        func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
    }
}
}
