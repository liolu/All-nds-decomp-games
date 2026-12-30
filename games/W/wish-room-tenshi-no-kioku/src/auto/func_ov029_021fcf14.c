#include "m2c.h"

void func_02026eb4();
void func_ov029_021ffe80();
void func_0208a3ac();
void func_020840a4();
s32 func_02083870();
void func_020079dc();
void func_02064e8c();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;

void func_ov029_021fcf14(s32 arg0) {
    func_02026eb4(arg0 + 0xC);
    func_ov029_021ffe80(arg0);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_020840a4(&data_020fea78, 6, 0x10, 1, 1);
    func_02083870(&data_020fea78, 6, 0x10);
    func_020840a4(&data_020fea78, 6, 0x11, 1, 1);
    func_02083870(&data_020fea78, 6, 0x11);
    func_020079dc(&data_020fdf08);
    func_02064e8c(arg0);
}
