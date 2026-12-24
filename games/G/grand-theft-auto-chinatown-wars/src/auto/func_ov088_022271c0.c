/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_02229df4;
extern M2C_UNK data_ov088_0222adb0;
extern M2C_UNK data_ov088_0222ae40;
extern M2C_UNK data_ov088_0222ae58;
extern M2C_UNK data_ov088_0222ae90;

void func_ov088_022271c0(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov088_0222adb0));
    func_020b61e8(&data_021ebfe2, 0x12C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov088_0222ae90));
    func_020b61e8(&data_021ebfe2, 0x258, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov088_0222ae58));
    func_020a3818(sp34, &data_ov088_02229df4);
    func_02001970(sp14, 0x14000);
    func_020a7674(&data_021ec67c, sp34, sp14, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222ae40));
    func_020a3818(sp28, &data_ov088_02229df4);
    func_02001970(sp8, 0xA000);
    func_020a7674(&data_021ec67c, sp28, sp8, sp0);
    func_02002a58(sp0);
}
