/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                                /* extern */
M2C_UNK func_020a6f74();              /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a723c();              /* extern */
s32 func_020a74d8();                                /* extern */
s32 func_020a7508();                       /* extern */
M2C_UNK func_020a75ac();              /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa840();      /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_020ac300();              /* extern */
M2C_UNK func_020b7b9c();              /* extern */
M2C_UNK func_020b8bfc();              /* extern */
s32 func_ov063_022249c8();                       /* extern */
M2C_UNK func_ov063_02224c40();        /* extern */
M2C_UNK func_ov063_02225af0();         /* extern */
M2C_UNK func_ov063_02225b50();                      /* extern */
M2C_UNK *func_ov063_02226f9c();          /* extern */
s32 func_ov063_02226fa4();               /* extern */
s32 func_ov063_02226fac();                    /* extern */
M2C_UNK func_ov063_022272ec();        /* extern */
void *func_ov063_022272f8();             /* extern */
s32 func_ov063_02227300();                    /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov063_0222eee8;
extern M2C_UNK data_ov063_0222eef0;

void func_ov063_02226fb0(void *arg0) {
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r7;

    var_r4                        = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) M2C_FIELD(arg0, s32 *, 0x1BC);
    if (func_ov063_02226fac(arg0 + 0x1C) <= 0) {

    } else {
        temp_r7 = arg0 + 0x1C;
    loop_3:
        if (func_ov063_022249c8(func_ov063_02226fa4(temp_r7, var_r4) + 0x1C) == 0) {

        } else {
            func_ov063_02224c40(sp64, func_ov063_02226fa4(temp_r7, var_r4) + 0x1C);
            func_020ac300(sp64, 0);
            func_02016c68(sp64);
            func_ov063_02225af0(func_ov063_02226fa4(temp_r7, var_r4) + 0x1C, 5, 2);
            func_01fff558(sp5C, arg0, *(PAIR8 *) (&data_ov063_0222eef0));
            func_ov063_022272ec(func_ov063_02226fa4(temp_r7, var_r4) + 0x1C, sp5C);
            func_02002a58(sp5C);
            func_ov063_02224c40(sp54, func_ov063_02226fa4(temp_r7, var_r4) + 0x1C);
            func_020a75ac(sp54, 0);
            func_02016c68(sp54);
            func_ov063_02224c40(sp4C, func_ov063_02226fa4(temp_r7, var_r4) + 0x1C);
            func_020a6f74(sp4C, 1);
            func_02016c68(sp4C);
            func_ov063_02224c40(sp44, func_ov063_02226fa4(temp_r7, var_r4) + 0x1C);
            func_020a723c(sp44, 1);
            func_02016c68(sp44);
            func_ov063_02224c40(sp3C, func_ov063_02226fa4(temp_r7, var_r4) + 0x1C);
            temp_r6 = func_020a7508(sp3C);
            func_02016c68(sp3C);
            if (temp_r6 != 0) {
                func_ov063_02224c40(sp34, func_ov063_02226fa4(temp_r7, var_r4) + 0x1C);
                func_020abf34(sp34, 0x1E);
                func_02016c68(sp34);
                func_ov063_02224c40(sp2C, func_ov063_02226fa4(temp_r7, var_r4) + 0x1C);
                func_020a7004(sp2C, 1, 0, 0, 0, 0, 1, 0, 0, 0);
                func_02016c68(sp2C);
                func_ov063_02225af0(func_ov063_02226fa4(temp_r7, var_r4) + 0x1C, 5, 3);
            }
            func_ov063_02226fa4(temp_r7, var_r4);
            func_ov063_02225b50();
            M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1B8) + 1);
        }
        var_r4 += 1;
        if (var_r4 < func_ov063_02226fac(temp_r7)) {
            goto loop_3;
        }
    }
    var_r4_2 = 0;
    if (func_ov063_02227300(arg0 + 0x160) <= 0) {

    } else {
    loop_13:
        func_ov063_02226f9c(arg0 + 0x160, var_r4_2);
        if (func_020a74d8() == 0) {

        } else {
            func_ov063_02226f9c(arg0 + 0x160, var_r4_2);
            if (func_020a6f30() != 0) {
                func_020a6b2c(sp24, func_ov063_02226f9c(arg0 + 0x160, var_r4_2));
                func_020a7e60(sp90, &data_021ec7a8, sp24, 4, 1);
                func_020aa8d0(func_ov063_022272f8(arg0 + 0x170, var_r4_2), sp90);
                func_020aa800(sp90);
                func_020a6bcc(sp24);
                func_020aa758(sp84, func_ov063_022272f8(arg0 + 0x170, var_r4_2));
                func_02002008(sp20, 1);
                func_020a7f1c(&data_021ec7a8, sp84, 5, 2, sp20, 0);
                func_020aa800(sp84);
                func_020a75ac(func_ov063_02226f9c(arg0 + 0x160, var_r4_2), 0);
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222eee8));
                func_020a75c0(func_ov063_02226f9c(arg0 + 0x160, var_r4_2), sp18);
                func_02002a58(sp18);
                func_020b7b9c(func_ov063_02226f9c(arg0 + 0x160, var_r4_2), 1);
                func_020a6f74(func_ov063_02226f9c(arg0 + 0x160, var_r4_2), 1);
                func_020a723c(func_ov063_02226f9c(arg0 + 0x160, var_r4_2), 1);
                func_020b8bfc(func_ov063_02226f9c(arg0 + 0x160, var_r4_2), 0x4B);
                M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1B8) + 1);
                M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1BC) + 1);
            }
        }
        var_r4_2 += 1;
        if (var_r4_2 < func_ov063_02227300(arg0 + 0x160)) {
            goto loop_13;
        }
    }
    func_020aa840(sp78, 4, arg0 + 0x194);
    func_020aa8d0(arg0 + 0x188, sp78);
    func_020aa800(sp78);
    func_020aa758(sp6C, arg0 + 0x188);
    func_02002008(sp20, 1);
    func_020a7f1c(&data_021ec7a8, sp6C, 5, 1, sp20, 0);
    func_020aa800(sp6C);
}
