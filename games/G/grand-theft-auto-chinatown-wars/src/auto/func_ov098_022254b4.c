/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ad0b8();
void func_02001970();
void func_0201768c();
void func_020a2a3c();
void func_020a3818();
void func_020176d0();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222d524;

void func_ov098_022254b4(s32 arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];

    func_020ad0b8(&data_021ec67c, 3, 3);
    func_02001970(sp14, 0x2800);
    func_02001970(sp10, 0x5000);
    func_0201768c(arg0 + 0x38, sp14, sp10, 0);
    func_020a2a3c(sp8, 0, 0);
    func_020a3818(sp18, &data_ov098_0222d524);
    func_020176d0(arg0 + 0x38, sp18, 0x5A, 1, sp8, 1);
    func_02002a58(sp8);
}
