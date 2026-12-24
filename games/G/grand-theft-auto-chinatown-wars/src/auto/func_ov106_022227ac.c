/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a2b18();   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020aa640();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov106_0222287c(); /* extern */
M2C_UNK func_ov106_022228d8();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov106_02226520;

void func_ov106_022227ac(s32 arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov106_02226520));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_02002a58(spC);
    func_020a6cf8(sp54, arg0 + 0x1C);
    func_020aa640(sp48, arg0 + 0x30);
    func_01ff91c0(sp60, sp54, sp48);
    func_02001ff8(sp6C, sp60);
    func_02001970(sp8, 0x800);
    func_ov106_0222287c(sp78, sp6C, sp8);
    func_020a6cf8(sp24, arg0 + 0x1C);
    func_020a2998(sp30, sp24, sp78);
    func_02001ff8(sp3C, sp30);
    func_020a2990(sp14, sp3C);
    func_02001968(sp0, sp14);
    func_020a2b18(sp4, sp0, 3);
    if (func_020be358(&data_021ebfe9, sp78, sp4, 0) == 0) {
        func_020aa640(sp18, arg0 + 0x30);
        func_020abd84(arg0 + 0x1C, sp18, 1);
        func_ov106_022228d8(arg0);
    }
}
