#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_ov010_022021a0;
extern M2C_UNK data_ov010_022021b8;
extern M2C_UNK data_ov010_02202200;
extern M2C_UNK data_ov010_02202210;
extern M2C_UNK data_ov010_0220221c;
extern M2C_UNK data_ov010_0220222c;

void func_ov010_021fd3f4(void) {
    s32 sp8[68];

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov010_022021a0, &data_ov010_022021b8);
    func_02082f9c(&data_020fe578, 6, 0xC, &data_ov010_02202200, &data_ov010_02202210, sp8);
    func_020834fc(&data_020fe578, 6, 0xC, -1, -1);
    func_02082f9c(&data_020fe578, 6, 0xD, &data_ov010_0220221c, &data_ov010_0220222c, sp8);
    func_020834fc(&data_020fe578, 6, 0xD, -1, -1);
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
