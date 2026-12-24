/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa654();
void func_020aa9f0();
extern M2C_UNK data_021ec7a8;

void func_ov098_02224d8c(s32 arg0) {
    s32 sp8[3];
    s32 sp4[1];

    func_020a7edc(sp8, &data_021ec7a8, arg0 + 0x1C, 1, 1);
    func_020aa8d0(arg0 + 0x28, sp8);
    func_020aa800(sp8);
    func_02002008(sp4, 3);
    func_020aa9e0(arg0 + 0x28, sp4);
    func_020aa654(arg0 + 0x28, 1);
    func_020aa9f0(arg0 + 0x28, 1);
}
