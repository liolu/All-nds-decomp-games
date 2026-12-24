/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020aa800();
extern M2C_UNK data_021ec7a8;

void func_ov091_022258ec(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];

    func_020aa758(spC, arg0);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, spC, 9, 0, sp8, 0);
    func_020aa800(spC);
}
