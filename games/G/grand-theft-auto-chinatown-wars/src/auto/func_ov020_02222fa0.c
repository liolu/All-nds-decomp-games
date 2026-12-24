/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001968();
void func_020a6cf8();
void func_020a15b0();
s32 func_ov020_022227a0();
void func_ov020_02222f94();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_02016c68();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
s32 func_020a17c8();
extern M2C_UNK data_021ec67c;

s32 func_ov020_02222fa0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    s32 sp4;
    s32 var_r5;
    s32 var_r7;
    s32 var_r6;
    s32 var_r4;
    s32 var_r7_2;
    s32 var_r6_2;
    s32 var_r4_2;
    s32 temp_r0;

    func_02001968(sp30, arg1);
    func_020a6cf8(sp3C, &data_021ec67c);
    func_020a15b0(sp34, sp3C, sp30, 0, 0);
    var_r5 = arg0 + 0x1C;
    sp8    = 0;
    if (arg2 == 0) {
        sp4 = 1;
    } else {
        sp4 = 0;
    }
loop_3:
    var_r7 = 0;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov020_022227a0(var_r5) != 0) {
        func_ov020_02222f94(sp24, var_r5);
        var_r7 = 1;
        func_020a6b2c(sp1C, sp24);
        var_r6 = 1;
        func_02001970(sp2C, 0x1000);
        if (func_020aa5f0(sp34, sp1C, sp2C) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_020a6bcc(sp1C);
    }
    if (var_r7 != 0) {
        func_02016c68(sp24);
    }
    if (var_r4 != 0) {
        var_r7_2 = 0;
        var_r6_2 = 0;
        var_r4_2 = 1;
        if (sp4 == 0) {
            func_ov020_02222f94(sp14, var_r5);
            var_r7_2 = 1;
            func_020abcc4(spC, sp14);
            var_r6_2 = 1;
            if (func_020a74d8(spC) != 0) {
                var_r4_2 = 0;
            }
        }
        if (var_r6_2 != 0) {
            func_02016c74(spC);
        }
        if (var_r7_2 != 0) {
            func_02016c68(sp14);
        }
        if (var_r4_2 != 0) {
            func_020a17c8(sp34);
            return 1;
        }
        goto block_20;
    }
block_20:
    var_r5 += 0xC0;
    temp_r0 = sp8 + 1;
    sp8     = temp_r0;
    if (temp_r0 >= 3) {
        func_020a17c8(sp34);
        return 0;
    }
    goto loop_3;
}
