/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a25b4();              /* extern */
M2C_UNK func_020a25d0();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a26bc();         /* extern */
M2C_UNK func_020a2a74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov091_02224280();        /* extern */
s32 func_ov091_0222428c();                  /* extern */
s32 func_ov091_022246b4();                          /* extern */
M2C_UNK func_ov091_02224700();        /* extern */

void func_ov091_02224564(void *arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r5;

    if (func_ov091_022246b4() == 0) {
        return;
    }
    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov091_02224280(sp40, func_ov091_0222428c(temp_r4, var_r5));
        temp_r7 = func_020a74d8(sp40);
        func_02016c68(sp40);
        if (temp_r7 != 0) {
            func_ov091_02224280(sp38, func_ov091_0222428c(temp_r4, var_r5));
            temp_r7_2 = func_020a6f30(sp38);
            func_02016c68(sp38);
            if (temp_r7_2 != 0) {
                func_ov091_02224280(sp30, func_ov091_0222428c(temp_r4, var_r5));
                func_020b400c(sp28, sp30);
                func_020a25d0(arg0 + 0x450, sp28);
                func_020a2660(sp28);
                func_02016c68(sp30);
                func_ov091_02224280(sp20, func_ov091_0222428c(temp_r4, var_r5));
                func_020b400c(sp18, sp20);
                func_020a25b4(arg0 + 0x450, sp18);
                func_020a2660(sp18);
                func_02016c68(sp20);
                func_ov091_02224280(sp10, func_ov091_0222428c(temp_r4, var_r5));
                func_020ace88(sp10, 0xE);
                func_02016c68(sp10);
                func_ov091_02224280(sp8, func_ov091_0222428c(temp_r4, var_r5));
                func_020ace88(sp8, 0xD);
                func_02016c68(sp8);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 8);
    func_ov091_02224700(sp4, arg0 + 0x44C);
    func_020a26bc(arg0 + 0x450, sp4, 0x03000000);
    func_020a2a74(sp4);
    func_ov091_02224700(sp0, arg0 + 0x450);
    func_020a26bc(arg0 + 0x44C, sp0, 0x100000);
    func_020a2a74(sp0);
    M2C_FIELD(arg0, s8 *, 0x2F8) = 1;
    M2C_FIELD(arg0, s8 *, 0x2FD) = 1;
}
