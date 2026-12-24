/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov018_02225390();        /* extern */
M2C_UNK func_ov018_02225790(); /* extern */
M2C_UNK func_ov018_02225a00();        /* extern */
M2C_UNK func_ov018_02225a10(); /* extern */
M2C_UNK func_ov018_02225a58(); /* extern */
extern M2C_UNK data_ov018_02226b38;
extern M2C_UNK data_ov018_02226bf8;
extern M2C_UNK data_ov018_02226cdc;
extern M2C_UNK data_ov018_02227020;
extern M2C_UNK data_ov018_02227028;
extern M2C_UNK data_ov018_02227030;
extern M2C_UNK data_ov018_02227038;
extern M2C_UNK data_ov018_0222772c;

void func_ov018_022256a8(s32 arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_ov018_02225790(&data_ov018_0222772c, 0x14, 4, 3);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov018_02227038));
    func_ov018_02225a00(arg0 + 0xEEC, sp2C);
    func_02002a58(sp2C);
    func_ov018_02225a10(arg0 + 0xEEC, &data_ov018_02226b38, 0x10, 0);
    func_ov018_02225a10(arg0 + 0xEEC, &data_ov018_02226bf8, 0x13, 0);
    func_ov018_02225a10(arg0 + 0xEEC, &data_ov018_02226cdc, 0x22, 0);
    func_ov018_02225390(sp24, arg0 + 0x1C);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov018_02227030));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov018_02227028));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov018_02227020));
    func_02001970(sp8, 0x800);
    func_ov018_02225a58(arg0 + 0xEEC, sp24, sp1C, sp14, spC, sp8);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_020b01b8(sp24);
}
