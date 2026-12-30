#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_02083cbc();
s32 func_0208421c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_ov012_02208bbc;
extern M2C_UNK data_ov012_02208bd0;
extern M2C_UNK data_ov012_02208ccc;
extern M2C_UNK data_ov012_02208cd4;
extern M2C_UNK data_ov012_02208cd8;
extern M2C_UNK data_ov012_02208ce4;
extern M2C_UNK data_ov012_02208cec;
extern M2C_UNK data_ov012_02208cf8;
extern M2C_UNK data_ov012_02208d04;
extern M2C_UNK data_ov012_02208d0c;
extern M2C_UNK data_ov012_02208d10;
extern M2C_UNK data_ov012_02208d18;
extern M2C_UNK data_ov012_02208d1c;
extern M2C_UNK data_ov012_02208d24;

void func_ov012_02205500(void *arg0) {
    s32 sp8[68];
    s16 temp_r0;

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov012_02208bbc, &data_ov012_02208bd0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2EC);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
            func_02083cbc(&data_020fe9bc, 6, 9, &data_ov012_02208ccc, &data_ov012_02208cd4, sp8);
            func_0208421c(&data_020fe9bc, 6, 9, -1, -1);
            func_02083cbc(&data_020fe9bc, 6, 0xB, &data_ov012_02208cd8, &data_ov012_02208ce4, sp8);
            func_0208421c(&data_020fe9bc, 6, 0xB, -1, -1);
            break;
        case 3:
            func_02083cbc(&data_020fe9bc, 6, 9, &data_ov012_02208cec, &data_ov012_02208cd4, sp8);
            func_0208421c(&data_020fe9bc, 6, 9, -1, -1);
            break;
        case 4:
            func_02083cbc(&data_020fe9bc, 6, 9, &data_ov012_02208cf8, &data_ov012_02208cd4, sp8);
            func_0208421c(&data_020fe9bc, 6, 9, -1, -1);
            break;
    }
    func_02083cbc(&data_020fe9bc, 6, 0xC, &data_ov012_02208d04, &data_ov012_02208d0c, sp8);
    func_0208421c(&data_020fe9bc, 6, 0xC, -1, -1);
    func_02083cbc(&data_020fe9bc, 6, 0xD, &data_ov012_02208d10, &data_ov012_02208d18, sp8);
    func_0208421c(&data_020fe9bc, 6, 0xD, -1, -1);
    func_02083cbc(&data_020fe9bc, 6, 0xE, &data_ov012_02208d1c, &data_ov012_02208d24, sp8);
    func_0208421c(&data_020fe9bc, 6, 0xE, -1, -1);
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
