/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_ov087_02223b40();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222aea8;
extern M2C_UNK data_ov087_0222beb0;
extern M2C_UNK data_ov087_0222beb8;

void func_ov087_02224424(s32 arg0) {
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_020b400c(sp28, &data_021ec67c);
    func_02002008(sp20, 1);
    func_02002008(sp24, 0x28);
    func_020b83e0(arg0 + 0x30, sp28, 1, 0, 0x40100000, sp24, sp20);
    func_020a2660(sp28);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov087_0222beb8));
        func_020a75c0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
    }
    func_ov087_02223b40(arg0 + 0x50, arg0 + 0x7C, arg0 + 0x84);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov087_0222beb0));
    func_020a3818(sp30, &data_ov087_0222aea8);
    func_02001970(sp14, 0x2800);
    func_020a7674(&data_021ec67c, sp30, sp14, spC);
    func_02002a58(spC);
}
