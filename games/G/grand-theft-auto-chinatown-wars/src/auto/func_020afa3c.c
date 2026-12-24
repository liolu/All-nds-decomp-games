/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
s32 func_020a2488();                       /* extern */
M2C_UNK func_020a2608();        /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a267c();              /* extern */
M2C_UNK func_020a26e8();                   /* extern */
s32 func_020a2724();                       /* extern */
M2C_UNK func_020a2730();   /* extern */
M2C_UNK func_020a297c();                   /* extern */
s32 func_020a2a14();            /* extern */
M2C_UNK func_020a2a74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc28();        /* extern */
M2C_UNK func_020ac2c0();        /* extern */
M2C_UNK func_020ac7d0();         /* extern */
extern M2C_UNK data_021ec67c;

void func_020afa3c(void *arg0, u8 arg1) {
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r6;
    s32 var_r1;
    s32 var_r5;
    u8 temp_r1;

    if (arg1 != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x77);
        if ((temp_r1 == 0) && (arg1 == 0) && (temp_r1 != 0)) {
            M2C_FIELD(arg0, u8 *, 0x77) = arg1;
            func_020ac2c0(sp2C, &data_021ec67c);
            if (func_020a2488(sp2C) != 0) {
                sp0 = func_020a2724(sp2C);
                func_020a297c(sp24);
                if (arg1 == 0) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                func_020a267c(sp2C, var_r1);
                var_r5 = 0;
                if (sp0 > 0) {
                    do {
                        func_020a2730(sp1C, sp2C, var_r5);
                        func_020a6b2c(sp14, sp1C);
                        func_0209a8ec(spC, sp14);
                        func_020abc28(sp24, spC);
                        func_02016c68(spC);
                        func_020a6bcc(sp14);
                        func_020a2660(sp1C);
                        if ((func_020a74d8(sp24) != 0) && (func_020a2a14(sp24, &data_021ec67c) != 0)) {
                            if (arg1 != 0) {
                                func_020ac7d0(sp24, 0x100000, 0);
                            } else {
                                func_020a2608(sp4, sp2C);
                                temp_r6 = func_020a74d8(sp4);
                                func_020a2660(sp4);
                                if (temp_r6 != 0) {
                                    func_020a26e8(sp2C);
                                }
                            }
                        }
                        var_r5 += 1;
                    } while (var_r5 < sp0);
                }
                func_02016c68(sp24);
            }
            func_020a2a74(sp2C);
        }
    }
}
