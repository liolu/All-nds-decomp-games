#include "m2c.h"

void func_02026eb4();
void func_ov012_021fcdfc();
s32 func_020893b4();
void func_020079fc();
void func_020079dc();
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_020265f8();
void func_0208b5e4();
void func_02065148();
void func_0200792c();
void func_0208a3ac();
void func_02082ba8();
void func_0208aafc();
void func_020272a8();
void func_0200b0c8();
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_ov012_021fd378(s32 arg0) {
    s32 var_r8;

    func_02026eb4(arg0 + 0xC);
    func_ov012_021fcdfc(arg0);
    func_020893b4(arg0 + 0x988, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 1, 0, 1, 1);
    func_02083870(&data_020fea78, 1, 0);
    func_020840a4(&data_020fea78, 1, 1, 1, 1);
    func_02083870(&data_020fea78, 1, 1);
    func_020840a4(&data_020fea78, 1, 2, 1, 1);
    func_02083870(&data_020fea78, 1, 2);
    func_020265f8(arg0 + 0xC, -1);
    for (var_r8 = 0; var_r8 < 0xF; var_r8++) {
        func_020840a4(&data_020fea78, 6, var_r8, 1, 1);
        func_02083870(&data_020fea78, 6, var_r8);
    }
    func_0208b5e4(arg0 + 0x8A0);
    func_0208b5e4(arg0 + 0x8C0);
    func_0208b5e4(arg0 + 0x8E0);
    func_0208b5e4(arg0 + 0x900);
    func_0208b5e4(arg0 + 0x940);
    func_0208b5e4(arg0 + 0x960);
    func_0208b5e4(arg0 + 0x920);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_02082ba8(&data_0210bc88, 0, 0xC);
    func_02082ba8(&data_0210bc88, 1, 0xC);
    func_0208aafc(&data_02102044, 1);
    func_020272a8(arg0 + 0xC);
    func_0200b0c8(&data_020fdd18);
    return 1;
}
