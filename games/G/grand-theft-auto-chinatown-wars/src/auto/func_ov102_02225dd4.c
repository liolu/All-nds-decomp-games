/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov102_022224a0(); /* extern */
s32 func_ov102_02224c20();                    /* extern */
M2C_UNK func_ov102_022254c8();                /* extern */
M2C_UNK func_ov102_02225ccc();                /* extern */
M2C_UNK func_ov102_02225fa4();                /* extern */
M2C_UNK func_ov102_02226018();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_022278b4;
extern M2C_UNK data_ov102_022279e4;
extern M2C_UNK data_ov102_022279f0;
extern M2C_UNK data_ov102_022280d8;
extern M2C_UNK data_ov102_022280e0;
extern M2C_UNK data_ov102_022280e8;
extern M2C_UNK data_ov102_022280f0;
extern M2C_UNK data_ov102_022280f8;
extern M2C_UNK data_ov102_02228100;

void func_ov102_02225dd4(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x671) = 1;
    func_020a854c(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
    func_ov102_022254c8(arg0);
    func_ov102_02225fa4(arg0);
    func_020a3818(sp68, &data_ov102_022278b4);
    func_02001970(sp4C, 0x1000);
    func_020a1694(arg0 + 0x3B8, sp68, sp4C);
    func_020a6b2c(sp44, &data_021ec67c);
    func_02001970(sp40, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x3B8, sp44, sp40);
    func_020a6bcc(sp44);
    if (temp_r5 != 0) {
        func_ov102_02225ccc(arg0);
    } else {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov102_02228100));
        func_020a7770(&data_021ec67c, arg0 + 0x3B8, sp38);
        func_02002a58(sp38);
    }
    func_020a3818(sp50, &data_ov102_022279f0);
    func_020a3818(sp5C, &data_ov102_022279e4);
    func_ov102_022224a0(arg0 + 0x3F8, sp5C, sp50);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov102_022280f8));
    func_020a7770(&data_021ec67c, arg0 + 0x3F8, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov102_022280f0));
    func_ov102_02226018(arg0 + 0x674, sp28);
    func_02002a58(sp28);
    if (func_ov102_02224c20(arg0 + 0x5C) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov102_022280e8));
        func_020a75c0(arg0 + 0x78, sp20);
        func_02002a58(sp20);
    }
    if ((func_020a74d8(arg0 + 0x3C8) != 0) && (func_020a6f30(arg0 + 0x3C8) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov102_022280e0));
        func_020a75c0(arg0 + 0x3C8, sp18);
        func_02002a58(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_022280d8));
    func_020b61e8(&data_021ebfe2, 0xD2, sp10);
    func_02002a58(sp10);
}
