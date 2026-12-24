/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020abebc();                       /* extern */
s32 func_020ad50c();                       /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b787c();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_022283c8;

s32 func_ov099_02226b78(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r6;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;

    sp0 = arg3;
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        return 0;
    }
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020abcc4(sp34, &data_021ec67c);
        temp_r6 = func_020a74d8(sp34);
        func_02016c74(sp34);
        if (temp_r6 != 0) {
            func_020abcc4(sp2C, &data_021ec67c);
            if (func_020b787c(sp2C) == 0) {
                var_r6 = 1;
            } else {
                var_r6 = 0;
            }
            func_02016c74(sp2C);
            if (var_r6 != 0) {
                return 0;
            }
            goto block_9;
        }
    }
block_9:
    if (func_020a74d8(arg1) == 0) {
        return 0;
    }
    if (func_020a6f30(arg1) == 0) {
        return 0;
    }
    func_020abcc4(sp24, arg1);
    if ((func_020a74d8(sp24) == 0) && (func_020ad50c(arg1) == 0)) {
        var_r6_2 = 1;
    } else {
        var_r6_2 = 0;
    }
    func_02016c74(sp24);
    if (var_r6_2 != 0) {
        return 0;
    }
    if (func_020abebc(arg1) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = 1U;
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    func_02016cbc(arg0 + 0x1C, arg2);
    func_02016cbc(arg0 + 0x24, sp0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_020abc28(arg0 + 0x34, arg1);
    func_020abcc4(sp1C, arg1);
    if (func_020a74d8(sp1C) == 0) {
        var_r6_3 = 1;
    } else {
        var_r6_3 = 0;
    }
    func_02016c74(sp1C);
    if (var_r6_3 != 0) {
        func_020a6b2c(sp14, &data_021ec67c);
        func_020a7514(arg1, sp14);
        func_020a6bcc(sp14);
    }
    func_020abcc4(spC, &data_021ec67c);
    if (func_020a74d8(spC) == 0) {
        var_r6_4 = 1;
    } else {
        var_r6_4 = 0;
    }
    func_02016c74(spC);
    if (var_r6_4 != 0) {
        func_020a6b2c(sp4, arg1);
        func_020a7514(&data_021ec67c, sp4);
        func_020a6bcc(sp4);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_022283c8));
    return 1;
}
