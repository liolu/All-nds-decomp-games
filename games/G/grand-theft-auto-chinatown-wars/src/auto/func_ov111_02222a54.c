/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_020adc10();        /* extern */
s32 func_ov111_02222558();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov111_02222dd8;
extern M2C_UNK data_ov111_02222de0;
extern M2C_UNK data_ov111_02222de8;
extern M2C_UNK data_ov111_02222e00;
extern M2C_UNK data_ov111_02222e08;
extern M2C_UNK data_ov111_02222eb8;
extern M2C_UNK data_ov111_02222ec0;

void func_ov111_02222a54(s32 arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov111_02222e08));
    func_020a75c0(&data_021ec67c, sp34);
    func_02002a58(sp34);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov111_02222e00));
    func_020adc10(&data_021ec67c, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov111_02222ec0));
    func_020adb90(&data_021ec67c, sp24);
    func_02002a58(sp24);
    if (func_ov111_02222558(arg0) != 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov111_02222eb8));
        func_020ace18(&data_021ec67c, sp1C);
        func_02002a58(sp1C);
    } else {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov111_02222de8));
        func_020ace08(&data_021ec67c, sp14);
        func_02002a58(sp14);
    }
    if ((func_020a74d8(arg0 + 0xB0) != 0) && (func_020a6f30(arg0 + 0xB0) != 0)) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov111_02222de0));
        func_020a75c0(arg0 + 0xB0, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov111_02222dd8));
        func_02001970(sp8, 0x4B000);
        func_020a7600(&data_021ec67c, arg0 + 0xB0, sp8, sp0);
        func_02002a58(sp0);
    }
}
