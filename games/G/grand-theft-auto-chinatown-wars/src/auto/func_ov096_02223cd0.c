/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov096_02223a00();                       /* extern */
M2C_UNK func_ov096_02223a0c();        /* extern */
s32 func_ov096_02223cc8();                  /* extern */
M2C_UNK func_ov096_02223eec(); /* extern */
s32 func_ov096_02223f78();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov096_02227958;
extern M2C_UNK data_ov096_0222797c;
extern M2C_UNK data_ov096_02227a00;
extern M2C_UNK data_ov096_02227a0c;
extern M2C_UNK data_ov096_02227a18;
extern M2C_UNK data_ov096_02227a24;
extern M2C_UNK data_ov096_02227f00;
extern M2C_UNK data_ov096_02227f08;
extern M2C_UNK data_ov096_02227f10;

void func_ov096_02223cd0(s32 arg0) {
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp30[5];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    M2C_UNK *var_r5_2;
    M2C_UNK *var_r5_3;
    s32 var_r5;
    s32 temp_r6;
    s32 temp_r6_2;

    sp0    = arg0;
    var_r4 = 0;
    var_r5 = 0;
    if (func_ov096_02223a00(arg0 + 0x1C) != 0) {
        func_ov096_02223a0c(sp30, sp0 + 0x1C);
        var_r4 = 1;
        if (func_020a6f30(sp30) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_02016c68(sp30);
    }
    if (var_r5 == 0) {
        return;
    }
    func_020a3818(sp98, &data_ov096_02227a0c);
    func_020a3818(spA4, &data_ov096_02227a00);
    func_ov096_02223eec(func_ov096_02223f78(sp0 + 0xBC, 0), spA4, sp98);
    func_020a3818(sp80, &data_ov096_02227a24);
    func_020a3818(sp8C, &data_ov096_02227a18);
    func_ov096_02223eec(func_ov096_02223f78(sp0 + 0xBC, 1), sp8C, sp80);
    func_020a6b2c(sp28, &data_021ec67c);
    temp_r4 = func_ov096_02223f78(sp0 + 0xBC, 0);
    func_02001970(sp24, 0x1000);
    temp_r4_2 = func_020aa5f0(temp_r4, sp28, sp24);
    func_020a6bcc(sp28);
    if (temp_r4_2 != 0) {
        var_r5_2 = &data_ov096_02227958;
        var_r4_2 = 0;
        do {
            func_02001970(sp20, func_020b7774(-3, 3) << 0xC);
            func_02001970(sp1C, func_020b7774(-3, 3) << 0xC);
            func_02001970(sp18, 0);
            func_02001c34(sp5C, sp20, sp1C, sp18);
            func_020a3818(sp68, var_r5_2);
            temp_r6 = func_ov096_02223cc8(sp0 + 0xD8, var_r4_2);
            func_01ff91c0(sp74, sp68, sp5C);
            func_02001c54(temp_r6, sp74);
            var_r4_2 += 1;
            var_r5_2 = (M2C_UNK *) ((s8 *) var_r5_2 + 0xC);
        } while (var_r4_2 < 3);
        func_020af480(sp0, *(PAIR8 *) (&data_ov096_02227f10));
        return;
    }
    func_020a6b2c(sp10, &data_021ec67c);
    temp_r4_3 = func_ov096_02223f78(sp0 + 0xBC, 1);
    func_02001970(sp24, 0x1000);
    temp_r4_4 = func_020aa5f0(temp_r4_3, sp10, sp24);
    func_020a6bcc(sp10);
    if (temp_r4_4 != 0) {
        var_r5_3 = &data_ov096_0222797c;
        var_r4_3 = 0;
        do {
            func_02001970(spC, func_020b7774(-3, 3) << 0xC);
            func_02001970(sp8, func_020b7774(-3, 3) << 0xC);
            func_02001970(sp4, 0);
            func_02001c34(&sp30[2], spC, sp8, sp4);
            func_020a3818(sp44, var_r5_3);
            temp_r6_2 = func_ov096_02223cc8(sp0 + 0xD8, var_r4_3);
            func_01ff91c0(sp50, sp44, &sp30[2]);
            func_02001c54(temp_r6_2, sp50);
            var_r4_3 += 1;
            var_r5_3 = (M2C_UNK *) ((s8 *) var_r5_3 + 0xC);
        } while (var_r4_3 < 3);
        func_020af480(sp0, *(PAIR8 *) (&data_ov096_02227f08));
        return;
    }
    func_020af480(sp0, *(PAIR8 *) (&data_ov096_02227f00));
}
