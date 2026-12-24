/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020aa5f0(...);       
s32 func_ov068_0222636c(...);                  

s32 func_ov068_0222623c(s32 arg0, s32 arg1) {
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r6_7;
    s32 temp_r6_8;

    func_020a6b2c(sp24);
    temp_r6 = (s32) (func_ov068_0222636c(arg0 + 0x24, 4));
    func_02001970(sp20, 0x1000);
    temp_r6_2 = (s32) (func_020aa5f0(temp_r6, sp24, sp20));
    func_020a6bcc(sp24);
    if (temp_r6_2 != 0) {
        return (s32) (5);
    }
    func_020a6b2c(sp18, arg1);
    temp_r6_3 = (s32) (func_ov068_0222636c(arg0 + 0x24, 3));
    func_02001970(sp20, 0x1000);
    temp_r6_4 = (s32) (func_020aa5f0(temp_r6_3, sp18, sp20));
    func_020a6bcc(sp18);
    if (temp_r6_4 != 0) {
        return (s32) (4);
    }
    func_020a6b2c(sp10, arg1);
    temp_r6_5 = (s32) (func_ov068_0222636c(arg0 + 0x24, 2));
    func_02001970(sp20, 0x1000);
    temp_r6_6 = (s32) (func_020aa5f0(temp_r6_5, sp10, sp20));
    func_020a6bcc(sp10);
    if (temp_r6_6 != 0) {
        return (s32) (3);
    }
    func_020a6b2c(sp8, arg1);
    temp_r6_7 = (s32) (func_ov068_0222636c(arg0 + 0x24, 1));
    func_02001970(sp20, 0x1000);
    temp_r6_8 = (s32) (func_020aa5f0(temp_r6_7, sp8, sp20));
    func_020a6bcc(sp8);
    if (temp_r6_8 != 0) {
        return (s32) (2);
    }
    func_020a6b2c(sp0, arg1);
    temp_r4 = (s32) (func_ov068_0222636c(arg0 + 0x24, 0));
    func_02001970(sp20, 0x1000);
    temp_r4_2 = (s32) (func_020aa5f0(temp_r4, sp0, sp20));
    func_020a6bcc(sp0);
    if (temp_r4_2 != 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
