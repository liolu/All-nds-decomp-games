/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_020aa9c0();
void func_020aa758();
void func_020a8108();
void func_020aa800();
void func_02002008();
void func_020a7f1c();
void func_020aa654();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_022244a8;
extern M2C_UNK data_ov079_02224770;

void func_ov079_02223930(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_020a3818(sp30, &data_ov079_022244a8);
    func_020aa9c0(arg0 + 0x1C, sp30);
    func_020aa758(sp18, arg0 + 0x1C);
    func_020a3818(sp24, &data_ov079_022244a8);
    func_020a8108(&data_021ec7a8, sp24, 0, 0x4D1, 7, sp18);
    func_020aa800(sp18);
    func_020aa758(spC, arg0 + 0x1C);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, spC, 7, 0, sp8, 0);
    func_020aa800(spC);
    func_020aa654(arg0 + 0x1C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224770));
}
