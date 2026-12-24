/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad3b4();          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b785c();              /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_020bcfa0(); /* extern */
s32 func_ov089_022235a0();                  /* extern */
s32 func_ov089_02223738();                  /* extern */
s32 func_ov089_02223740();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern s32 data_ov089_02229078;
extern s32 data_ov089_02229080;
extern M2C_UNK data_ov089_022292f4;
extern M2C_UNK data_ov089_0222930c;
extern M2C_UNK data_ov089_0222a068;
extern M2C_UNK data_ov089_0222a070;

void func_ov089_022235a8(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18;
    M2C_UNK *sp14;
    s32 *sp10;
    M2C_UNK *spC;
    s32 sp8;
    s32 *var_r7;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r5;

    sp8 = arg0;
    func_020af454();
    sp14    = &data_ov089_022292f4;
    sp10    = &data_ov089_02229080;
    var_r7  = &data_ov089_02229078;
    spC     = &data_ov089_0222930c;
    var_r5  = 0;
    sp18    = arg0;
    temp_r4 = sp8 + 0x1C;
    sp18    = arg0 + 0x3C;
    temp_r6 = sp8 + 0x2C;
    do {
        func_020bcfa0(sp38, &data_021ebfe9, func_ov089_02223738(sp18, var_r5), 0, 1, 0);
        func_020b785c(func_ov089_02223740(temp_r6, var_r5), sp38);
        func_02016c74(sp38);
        func_020a3818(sp58, sp14);
        func_020a6d30(func_ov089_02223740(temp_r6, var_r5), sp58, 0, 0);
        func_020b40d4(func_ov089_02223740(temp_r6, var_r5), *sp10);
        func_020bceb8(sp30, &data_021ebfe9, 1, 0);
        func_020abc28(func_ov089_022235a0(temp_r4, var_r5), sp30);
        func_02016c68(sp30);
        func_020a3818(sp4C, spC);
        func_020abd84(func_ov089_022235a0(temp_r4, var_r5), sp4C, 1);
        func_020abdb8(func_ov089_022235a0(temp_r4, var_r5), *var_r7);
        func_020acb28(func_ov089_022235a0(temp_r4, var_r5), 1);
        var_r5 += 1;
        sp14   = (M2C_UNK *) ((s8 *) sp14 + 0xC);
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp10   = (s32 *) ((s8 *) sp10 + 4);
        spC    = (M2C_UNK *) ((s8 *) spC + 0xC);
    } while (var_r5 < 2);
    func_020b7cc0(func_ov089_02223740(sp8 + 0x2C, 1), 0x64);
    func_020ad3b4(func_ov089_022235a0(sp8 + 0x1C, 1), 0xFF, 0x40100000, 0);
    func_01fff558(sp28, sp8, *(PAIR8 *) (&data_ov089_0222a070));
    func_020b61e8(&data_021ebfe2, 0x3C, sp28);
    func_02002a58(sp28);
    func_01fff558(sp1C, sp8, *(PAIR8 *) (&data_ov089_0222a068));
    func_020a3818(sp40, &data_ov089_0222930c);
    func_02001970(sp24, 0x32000);
    func_020a7650(&data_021ec67c, sp40, sp24, sp1C);
    func_02002a58(sp1C);
}
