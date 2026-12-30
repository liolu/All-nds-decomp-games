#include "m2c.h"

void func_02084974();
s32 func_02084140();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02083cbc();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_ov011_022059c8;
extern M2C_UNK data_ov011_022059e0;
extern M2C_UNK data_ov011_022059f8;
extern M2C_UNK data_ov011_02205a08;
extern M2C_UNK data_ov011_02205b30;

void func_ov011_021fe430(void *arg0, s32 arg1) {
    s32 sp8[68];

    func_02084974(&data_020fe9bc, 6, 0xA, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xA);
    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov011_022059c8, &data_ov011_022059e0);
    if (arg1 == 0) {
        func_02083cbc(&data_020fe9bc, 6, 0xA, &data_ov011_022059f8, &data_ov011_02205a08, sp8);
        M2C_FIELD(arg0, s8 *, 0x9B5) = 1;
    } else {
        func_02083cbc(&data_020fe9bc, 6, 0xA, &data_ov011_02205b30, &data_ov011_02205a08, sp8);
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
