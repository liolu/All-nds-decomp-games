/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7600(); /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020aca90();   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov011_02222e98();                /* extern */
M2C_UNK func_ov011_02222ef0();                /* extern */
M2C_UNK func_ov011_02223048();     /* extern */
M2C_UNK func_ov011_02223054();           /* extern */
M2C_UNK func_ov011_02223138();     /* extern */
s32 func_ov011_02223200();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov011_02226e90;
extern M2C_UNK data_ov011_02226ee8;

void func_ov011_02222f28(void *arg0) {
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov011_02223200() != 0) {
        func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov011_02226e90));
        func_ov011_02223048(arg0 + 0x1C, sp3C);
        func_02002a58(sp3C);
        func_ov011_02223054(arg0 + 0x1C, 1);
        func_ov011_02223138(sp34, arg0 + 0x1C);
        func_020b400c(sp2C, &data_021ec67c);
        func_020aca90(sp34, sp2C, 0x100000);
        func_020a2660(sp2C);
        func_02016c68(sp34);
        func_020a14b8(sp44);
        func_ov011_02223138(sp24, arg0 + 0x1C);
        func_02002008(sp20, 0x78);
        func_020a6cf8(sp4C, sp24);
        func_020a1694(sp44, sp4C, sp20);
        func_02016c68(sp24);
        func_020a6b2c(sp18, &data_021ec67c);
        func_02001970(sp14, 0x1000);
        temp_r5 = func_020aa5f0(sp44, sp18, sp14);
        func_020a6bcc(sp18);
        if (temp_r5 != 0) {
            func_ov011_02223138(spC, arg0 + 0x1C);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov011_02226ee8));
            func_02002008(sp8, 0x78);
            func_020a7600(spC, &data_021ec67c, sp8, sp0);
            func_02002a58(sp0);
            func_02016c68(spC);
        } else {
            func_ov011_02222ef0(arg0);
        }
        func_020a17c8(sp44);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        func_ov011_02222e98(arg0);
    }
}
