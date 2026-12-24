/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a71f4();              /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020aca90();      /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov066_02223654();                          /* extern */
M2C_UNK func_ov066_02223660();        /* extern */
M2C_UNK func_ov066_0222366c();              /* extern */
M2C_UNK func_ov066_02223750();        /* extern */
M2C_UNK func_ov066_02223790();        /* extern */
s32 func_ov066_022237c4();               /* extern */
s32 func_ov066_02223c50();                          /* extern */
extern M2C_UNK data_021ec67c;

void func_ov066_02223540(void *arg0) {
    M2C_UNK sp0;
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r7;
    s32 var_r6;
    void *temp_r4;
    s32 var_r5;

    sp0 = arg0;
    if (func_ov066_02223c50() != 0) {
        if (M2C_FIELD(sp0, s32 *, 0x30) == 0) {
            func_020b400c(sp2C, &data_021ec67c);
            func_020aca90(sp0 + 0x1C, sp2C, 0x03000000);
            func_020a2660(sp2C);
        } else {
            func_020b400c(sp24, &data_021ec67c);
            func_020ac968(sp0 + 0x1C, sp24, 0x10100000);
            func_020a2660(sp24);
        }
    }
    var_r5  = 0;
    temp_r4 = sp0 + 0x3C;
    do {
        var_r7 = 0;
        var_r6 = 0;
        func_ov066_022237c4(temp_r4, var_r5);
        if (func_ov066_02223654() != 0) {
            func_ov066_02223660(sp1C, func_ov066_022237c4(temp_r4, var_r5));
            var_r7 = 1;
            if (func_020a6f30(sp1C) != 0) {
                var_r6 = 1;
            }
        }
        if (var_r7 != 0) {
            func_02016c68(sp1C);
        }
        if (var_r6 != 0) {
            func_ov066_0222366c(func_ov066_022237c4(temp_r4, var_r5), 0);
            if (M2C_FIELD(sp0, s32 *, 0x30) == 1) {
                func_020b400c(sp14, &data_021ec67c);
                func_ov066_02223750(func_ov066_022237c4(temp_r4, var_r5), sp14);
                func_020a2660(sp14);
            } else {
                func_020b400c(spC, &data_021ec67c);
                func_ov066_02223790(func_ov066_022237c4(temp_r4, var_r5), spC);
                func_020a2660(spC);
                func_ov066_02223660(sp4, func_ov066_022237c4(temp_r4, var_r5));
                func_020a71f4(sp4, 1);
                func_02016c68(sp4);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
