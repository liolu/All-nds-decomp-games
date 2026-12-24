/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a2488();                       /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a278c(); /* extern */
s32 func_020a2a14();            /* extern */
M2C_UNK func_020a2a74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a77cc();        /* extern */
M2C_UNK func_020ac2c0();        /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b4020();        /* extern */
M2C_UNK func_ov055_02220c24();             /* extern */
M2C_UNK func_ov055_02220c54();  /* extern */
s32 func_ov055_02224aa0();                       /* extern */
M2C_UNK func_ov055_02226698();        /* extern */
M2C_UNK func_ov055_02227318();   /* extern */
M2C_UNK func_ov055_02227c24();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov055_02227a7c(s32 arg0) {
    s32 sp88[2];
    s32 sp80[2];
    s32 sp7C[1];
    s32 sp78[1];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r6;

    if (func_ov055_02224aa0(arg0 + 0x1C) == 0) {
        return;
    }
    func_ov055_02220c24(sp88);
    func_ov055_02226698(sp80, arg0 + 0x1C);
    func_020ac2c0(sp7C, sp80);
    temp_r4 = func_020a2488(sp7C);
    func_020a2a74(sp7C);
    func_02016c68(sp80);
    func_020ac2c0(sp78, &data_021ec67c);
    temp_r6 = func_020a2488(sp78);
    func_020a2a74(sp78);
    if ((temp_r4 != 0) && (temp_r6 != 0)) {
        func_ov055_02226698(sp70, arg0 + 0x1C);
        func_020a77cc(sp68, sp70);
        temp_r4_2 = func_020a6c54(sp68, &data_021ec67c);
        func_020a6bcc(sp68);
        func_02016c68(sp70);
        if (temp_r4_2 != 0) {
            func_020a6b2c(sp60, &data_021ec67c);
            func_ov055_02220c54(sp58, sp60);
            func_020b4020(sp88, sp58);
            func_020a2660(sp58);
            func_020a6bcc(sp60);
        } else {
            func_ov055_02226698(sp50, arg0 + 0x1C);
            func_020ac2c0(sp4C, sp50);
            func_020ac2c0(sp48, &data_021ec67c);
            func_ov055_02226698(sp40, arg0 + 0x1C);
            func_020b400c(sp38, sp40);
            func_020a278c(sp30, sp4C, sp48, sp38);
            func_ov055_02220c54(sp28, sp30);
            func_020b4020(sp88, sp28);
            func_020a2660(sp28);
            func_020a6bcc(sp30);
            func_020a2660(sp38);
            func_02016c68(sp40);
            func_020a2a74(sp48);
            func_020a2a74(sp4C);
            func_02016c68(sp50);
        }
    } else {
        func_ov055_02226698(sp20, arg0 + 0x1C);
        func_020a77cc(sp18, sp20);
        func_ov055_02220c54(sp10, sp18);
        func_020b4020(sp88, sp10);
        func_020a2660(sp10);
        func_020a6bcc(sp18);
        func_02016c68(sp20);
    }
    if (func_020a74d8(sp88) != 0) {
        func_ov055_02227c24(sp8, arg0 + 0x1C);
        temp_r4_3 = func_020a2a14(sp8, sp88);
        func_020a2660(sp8);
        if (temp_r4_3 != 0) {
            func_020b400c(sp0, sp88);
            func_ov055_02227318(arg0 + 0x1C, sp0, 1);
            func_020a2660(sp0);
        }
    }
    func_020a2660(sp88);
}
