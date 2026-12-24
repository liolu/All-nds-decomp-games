/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();  /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();            /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();              /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020a75ac();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac2f0();              /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_020acedc();              /* extern */
M2C_UNK func_020ad208();              /* extern */
M2C_UNK func_020ad218();              /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov090_022218c4();                /* extern */
s32 func_ov090_022218cc();                     /* extern */
s32 func_ov090_02221bd0();  /* extern */
M2C_UNK func_ov090_02221c9c();        /* extern */
s32 func_ov090_02221ca4();                       /* extern */
M2C_UNK func_ov090_02221cbc(); /* extern */
M2C_UNK func_ov090_02221d20();        /* extern */
M2C_UNK func_ov090_02221d2c();                      /* extern */
extern s32 data_ov090_022275e0;
extern s32 data_ov090_022275f0;
extern s32 data_ov090_02227600;
extern M2C_UNK data_ov090_022276e8;
extern M2C_UNK data_ov090_02227718;
extern M2C_UNK data_ov090_02227748;
extern M2C_UNK data_ov090_02227cf8;

void func_ov090_022218f0(s32 *arg0) {
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp7C[2];
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 *sp1C;
    s32 *sp18;
    M2C_UNK *sp14;
    M2C_UNK *sp10;
    s32 *spC;
    M2C_UNK *sp8;
    s32 *sp4;
    s32 *sp0;
    s32 *temp_r4;
    s32 *var_r7;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r5;
    s32 var_r6;

    sp0 = arg0;
    func_02001c44(spC0);
    var_r5 = 0;
    if (func_ov090_022218cc((s8 *) sp0 + 0x1C) <= 0) {
        return;
    }
    sp14    = &data_ov090_022276e8;
    var_r7  = &data_ov090_022275e0;
    sp10    = &data_ov090_02227718;
    temp_r4 = (s8 *) sp0 + 0x1C;
    spC     = &data_ov090_022275f0;
    sp8     = &data_ov090_02227748;
    sp4     = &data_ov090_02227600;
    sp18    = sp0;
    sp18    = (s8 *) sp0 + 0xE8;
    sp1C    = sp0;
    sp1C    = (s8 *) sp0 + 0xDC;
loop_3:
    temp_r0 = M2C_FIELD(sp0, s32 *, 0xF0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020a3818(spB4, sp14);
            func_02001c54(spC0, spB4);
            var_r6 = *var_r7;
            break;
        case 1:
            func_020a3818(spA8, sp10);
            func_02001c54(spC0, spA8);
            var_r6 = *spC;
            break;
        case 2:
            func_020a3818(sp9C, sp8);
            func_02001c54(spC0, sp9C);
            var_r6 = *sp4;
            break;
        default:
            func_020a3818(sp90, sp14);
            func_02001c54(spC0, sp90);
            var_r6 = *var_r7;
            break;
    }
    func_02001ff8(sp84, spC0);
    if (func_ov090_02221bd0(func_ov090_022218c4(temp_r4, var_r5) + 0x1C, 0x12, sp84, var_r6) == 0) {

    } else {
        func_ov090_02221c9c(sp7C, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020acedc(sp7C, 0x12);
        func_02016c68(sp7C);
        func_ov090_02221c9c(sp74, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020abffc(sp74, 8, -1, 0);
        func_02016c68(sp74);
        func_ov090_02221c9c(sp6C, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020ace88(sp6C, 0xD);
        func_02016c68(sp6C);
        func_ov090_02221c9c(sp64, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020ace88(sp64, 0x11);
        func_02016c68(sp64);
        func_ov090_02221c9c(sp5C, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020a6f74(sp5C, 0);
        func_02016c68(sp5C);
        func_ov090_02221c9c(sp54, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020a75ac(sp54, 1);
        func_02016c68(sp54);
        func_ov090_02221c9c(sp4C, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020a6b2c(sp44, sp18);
        func_020a7514(sp4C, sp44);
        func_020a6bcc(sp44);
        func_02016c68(sp4C);
        func_ov090_02221c9c(sp3C, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020ac2f0(sp3C, func_ov090_02221ca4(0x3C));
        func_02016c68(sp3C);
        func_ov090_02221c9c(sp34, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020ad218(sp34, func_020b7774(0x12, 0x16));
        func_02016c68(sp34);
        func_ov090_02221c9c(sp2C, func_ov090_022218c4(temp_r4, var_r5) + 0x1C);
        func_020ad208(sp2C, func_020b7774(0x26, 0x2A));
        func_02016c68(sp2C);
        temp_r6 = func_ov090_022218c4(temp_r4, var_r5);
        func_02001970(sp28, 0x1000);
        func_ov090_02221cbc(temp_r6 + 0x1C, 5, 0, sp28);
        func_01fff558(sp20, sp0, *(PAIR8 *) (&data_ov090_02227cf8));
        func_ov090_02221d20(func_ov090_022218c4(temp_r4, var_r5) + 0x1C, sp20);
        func_02002a58(sp20);
        func_ov090_022218c4(temp_r4, var_r5);
        func_ov090_02221d2c();
        *sp1C = *sp1C + 1;
    }
    var_r7 = (s32 *) ((s8 *) var_r7 + 4);
    sp14   = (M2C_UNK *) ((s8 *) sp14 + 0xC);
    var_r5 += 1;
    sp10 = (M2C_UNK *) ((s8 *) sp10 + 0xC);
    spC  = (s32 *) ((s8 *) spC + 4);
    sp8  = (M2C_UNK *) ((s8 *) sp8 + 0xC);
    sp4  = (s32 *) ((s8 *) sp4 + 4);
    if (var_r5 < func_ov090_022218cc(temp_r4)) {
        goto loop_3;
    }
}
