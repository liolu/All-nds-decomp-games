#include "m2c.h"

void func_02026eb4();
s32 func_020893b4();
void func_020079fc();
void func_020079dc();
void func_020840a4();
s32 func_02083870();
void func_ov039_021fdf7c();
void func_02081c20();
void func_02082800();
void func_0200a40c();
void func_02065148();
void func_020272a8();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_0210bc88;

s32 func_ov039_021fd270(s32 arg0) {
    void **temp_r0;

    func_02026eb4(arg0 + 0xC);
    func_020893b4(arg0 + 0x340, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 6, 0xA, 1, 1);
    func_02083870(&data_020fea78, 6, 0xA);
    func_020840a4(&data_020fea78, 6, 0xB, 1, 1);
    func_02083870(&data_020fea78, 6, 0xB);
    func_020840a4(&data_020fea78, 7, 0xC, 1, 1);
    func_02083870(&data_020fea78, 7, 0xC);
    func_ov039_021fdf7c(arg0);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_0200a40c(&data_020fe160, -1, 0x7F, 0, 8);
    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0x49) {
        func_02065148(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x14D8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x14D4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_020272a8(arg0 + 0xC);
    return 1;
}
