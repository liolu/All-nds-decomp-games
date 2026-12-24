/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a25d0();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov091_02223960();                      /* extern */
M2C_UNK func_ov091_02224280();        /* extern */
s32 func_ov091_0222428c();                  /* extern */
M2C_UNK func_ov091_02224294();        /* extern */
M2C_UNK func_ov091_022242a0();                   /* extern */
M2C_UNK func_ov091_022242dc();        /* extern */
M2C_UNK func_ov091_022242e8();                   /* extern */
M2C_UNK func_ov091_02224348();        /* extern */
M2C_UNK func_ov091_02224354();                   /* extern */

void func_ov091_02224194(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r7;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov091_02224280(sp28, func_ov091_0222428c(temp_r4, var_r5));
        temp_r7 = func_020a74d8(sp28);
        func_02016c68(sp28);
        if (temp_r7 != 0) {
            func_ov091_02224280(sp20, func_ov091_0222428c(temp_r4, var_r5));
            func_020b400c(sp18, sp20);
            func_020a25d0(arg0 + 0x450, sp18);
            func_020a2660(sp18);
            func_02016c68(sp20);
            func_ov091_0222428c(temp_r4, var_r5);
            func_ov091_02223960();
        }
        var_r5 += 1;
    } while (var_r5 < 8);
    func_ov091_02224294(sp10, arg0 + 0x328);
    temp_r4_2 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r4_2 != 0) {
        func_ov091_022242a0(arg0 + 0x328);
    }
    func_ov091_022242dc(sp8, arg0 + 0x328);
    temp_r4_3 = func_020a74d8(sp8);
    func_02016c68(sp8);
    if (temp_r4_3 != 0) {
        func_ov091_022242e8(arg0 + 0x328);
    }
    func_ov091_02224348(sp0, arg0 + 0x328);
    temp_r4_4 = func_020a74d8(sp0);
    func_02016c68(sp0);
    if (temp_r4_4 != 0) {
        func_ov091_02224354(arg0 + 0x328);
    }
}
