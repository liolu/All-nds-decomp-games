#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_020833ec();
s32 func_0208394c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fea78;
extern M2C_UNK data_ov012_022082a0;
extern M2C_UNK data_ov012_022082b4;
extern M2C_UNK data_ov012_022083b0;
extern M2C_UNK data_ov012_022083b8;
extern M2C_UNK data_ov012_022083bc;
extern M2C_UNK data_ov012_022083c8;
extern M2C_UNK data_ov012_022083d0;
extern M2C_UNK data_ov012_022083dc;
extern M2C_UNK data_ov012_022083e8;
extern M2C_UNK data_ov012_022083f0;
extern M2C_UNK data_ov012_022083f4;
extern M2C_UNK data_ov012_022083fc;
extern M2C_UNK data_ov012_02208400;
extern M2C_UNK data_ov012_02208408;

void func_ov012_02204b84(void *arg0) {
    s32 sp8[68];
    s16 temp_r0;

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov012_022082a0, &data_ov012_022082b4);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2EC);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
            func_020833ec(&data_020fea78, 6, 9, &data_ov012_022083b0, &data_ov012_022083b8, sp8);
            func_0208394c(&data_020fea78, 6, 9, -1, -1);
            func_020833ec(&data_020fea78, 6, 0xB, &data_ov012_022083bc, &data_ov012_022083c8, sp8);
            func_0208394c(&data_020fea78, 6, 0xB, -1, -1);
            break;
        case 3:
            func_020833ec(&data_020fea78, 6, 9, &data_ov012_022083d0, &data_ov012_022083b8, sp8);
            func_0208394c(&data_020fea78, 6, 9, -1, -1);
            break;
        case 4:
            func_020833ec(&data_020fea78, 6, 9, &data_ov012_022083dc, &data_ov012_022083b8, sp8);
            func_0208394c(&data_020fea78, 6, 9, -1, -1);
            break;
    }
    func_020833ec(&data_020fea78, 6, 0xC, &data_ov012_022083e8, &data_ov012_022083f0, sp8);
    func_0208394c(&data_020fea78, 6, 0xC, -1, -1);
    func_020833ec(&data_020fea78, 6, 0xD, &data_ov012_022083f4, &data_ov012_022083fc, sp8);
    func_0208394c(&data_020fea78, 6, 0xD, -1, -1);
    func_020833ec(&data_020fea78, 6, 0xE, &data_ov012_02208400, &data_ov012_02208408, sp8);
    func_0208394c(&data_020fea78, 6, 0xE, -1, -1);
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
