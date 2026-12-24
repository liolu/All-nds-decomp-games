/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1b58(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020acf1c();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020aea70();        /* extern */
M2C_UNK func_ov043_02225714();                   /* extern */
M2C_UNK func_ov043_02225754();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov043_02227070;
extern M2C_UNK data_ov043_022272a0;

void func_ov043_022254c0(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    func_020ada7c(&data_021ec67c, 0, 1);
    func_020a3818(sp3C, &data_ov043_02227070);
    func_020a7564(&data_021ec67c, sp3C);
    func_020acf1c(&data_021ec67c, 1);
    func_ov043_02225714(arg0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov043_02225754(arg0);
    func_02001970(sp14, 0xFFF43B17);
    func_02001970(sp10, 0xFFB240F2);
    func_02001970(spC, 0x11010);
    func_02001c34(sp24, sp14, sp10, spC);
    func_02001970(sp20, 0xFFF43C8C);
    func_02001970(sp1C, 0xFFB240E2);
    func_02001970(sp18, 0x12000);
    func_02001c34(sp30, sp20, sp1C, sp18);
    func_020a1b58(func_020a1988(0), sp30, sp24, 0x1E, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov043_022272a0));
    func_020aea70(&data_021ec67c, sp4);
    func_02002a58(sp4);
}
