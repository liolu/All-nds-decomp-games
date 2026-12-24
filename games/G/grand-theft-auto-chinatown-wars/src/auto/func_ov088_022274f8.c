/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov088_02227584();
void func_ov088_022275cc();
void func_020b01b8();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov088_02229e00;

void func_ov088_022274f8(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    func_ov088_02227584(spC, arg0 + 0x1FC4);
    func_ov088_022275cc(arg0 + 0x1F60, spC);
    func_020b01b8(spC);
    func_020a3818(sp2C, &data_ov088_02229e00);
    func_020a7edc(sp20, &data_021ec7a8, sp2C, 1, 1);
    func_020aa8d0(arg0 + 0x1FCC, sp20);
    func_020aa800(sp20);
    func_020aa758(sp14, arg0 + 0x1FCC);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, sp14, 5, 1, sp8, 0);
    func_020aa800(sp14);
}
