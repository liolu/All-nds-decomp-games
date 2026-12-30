#include "m2c.h"

void func_020840a4();
s32 func_02083870();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020833ec();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fea78;
extern M2C_UNK data_ov011_02204fcc;
extern M2C_UNK data_ov011_02204fe4;
extern M2C_UNK data_ov011_02204ffc;
extern M2C_UNK data_ov011_0220500c;
extern M2C_UNK data_ov011_02205134;

void func_ov011_021fd9bc(void *arg0, s32 arg1) {
    s32 sp8[68];

    func_020840a4(&data_020fea78, 6, 0xA, 1, 1);
    func_02083870(&data_020fea78, 6, 0xA);
    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov011_02204fcc, &data_ov011_02204fe4);
    if (arg1 == 0) {
        func_020833ec(&data_020fea78, 6, 0xA, &data_ov011_02204ffc, &data_ov011_0220500c, sp8);
        M2C_FIELD(arg0, s8 *, 0x9B5) = 1;
    } else {
        func_020833ec(&data_020fea78, 6, 0xA, &data_ov011_02205134, &data_ov011_0220500c, sp8);
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
