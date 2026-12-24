/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_ov102_02224c20();                       /* extern */
M2C_UNK func_ov102_02226018();        /* extern */
M2C_UNK func_ov102_02226244();                   /* extern */
M2C_UNK func_ov102_0222627c();                   /* extern */
M2C_UNK func_ov102_0222630c();        /* extern */
M2C_UNK func_ov102_02226318();        /* extern */
M2C_UNK func_ov102_02226324();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02228090;
extern M2C_UNK data_ov102_02228098;
extern M2C_UNK data_ov102_022280a0;
extern M2C_UNK data_ov102_022280a8;
extern M2C_UNK data_ov102_022280b0;
extern M2C_UNK data_ov102_022280b8;

void func_ov102_02226120(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov102_02224c20(arg0 + 0x5C) != 0) {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
        func_ov102_02226244(arg0 + 0x5C);
        func_ov102_0222627c(arg0 + 0x5C);
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov102_022280b8));
        func_ov102_0222630c(arg0 + 0x5C, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov102_022280b0));
        func_ov102_02226318(arg0 + 0x5C, sp30);
        func_02002a58(sp30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov102_022280a8));
        func_ov102_02226324(arg0 + 0x5C, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov102_022280a0));
        func_020a75c0(arg0 + 0x78, sp20);
        func_02002a58(sp20);
        if ((func_020a74d8(arg0 + 0x3C8) != 0) && (func_020a6f30(arg0 + 0x3C8) != 0)) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov102_02228098));
            func_020a75c0(arg0 + 0x3C8, sp18);
            func_02002a58(sp18);
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02228090));
        func_ov102_02226018(arg0 + 0x674, sp10);
        func_02002a58(sp10);
    }
}
