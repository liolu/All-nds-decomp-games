/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
s32 func_ov059_022274cc();
void func_02001970();
void func_020a1694();
void func_020a17e8();
extern M2C_UNK data_ov059_02228ef8;

void func_ov059_02227478(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 temp_r5;

    func_020a3818(spC, &data_ov059_02228ef8);
    temp_r5 = func_ov059_022274cc(arg0 + 0xA28, 1);
    func_02001970(sp8, 0x1E000);
    func_020a1694(temp_r5, spC, sp8);
    func_020a17e8(func_ov059_022274cc(arg0 + 0xA28, 1), 1, 1, 0, 0, 0);
}
