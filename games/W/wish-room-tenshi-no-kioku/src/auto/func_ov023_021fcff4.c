#include "m2c.h"

void func_02026eb4();
s32 func_020893b4();
void func_020079fc();
void func_020079dc();
void func_020265f8();
void func_0207ef78();
void func_0208b5e4();
void func_020840a4();
s32 func_02083870();
void func_020272a8();
void func_02065148();
void func_0200792c();
void func_0208a3ac();
void func_02082ba8();
void func_0208aafc();
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_ov023_021fcff4(s32 arg0) {
    func_02026eb4(arg0 + 0xC);
    func_020893b4(arg0 + 0x2DC, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020265f8(arg0 + 0xC, -1);
    func_0207ef78(&data_020fdd98, 8);
    func_0208b5e4(arg0 + 0x440);
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_020840a4(&data_020fea78, 6, 2, 1, 1);
    func_02083870(&data_020fea78, 6, 2);
    func_020840a4(&data_020fea78, 6, 3, 1, 1);
    func_02083870(&data_020fea78, 6, 3);
    func_020840a4(&data_020fea78, 6, 0x19, 1, 1);
    func_02083870(&data_020fea78, 6, 0x19);
    func_020272a8(arg0 + 0xC);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_02082ba8(&data_0210bc88, 0, 0xC);
    func_02082ba8(&data_0210bc88, 1, 0xC);
    func_0208aafc(&data_02102044, 1);
    return 1;
}
