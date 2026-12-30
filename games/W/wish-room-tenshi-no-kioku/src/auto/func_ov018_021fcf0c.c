#include "m2c.h"

void func_02026eb4();
void func_ov018_021fcc60();
s32 func_020893b4();
void func_020079fc();
void func_020079dc();
void func_020840a4();
s32 func_02083870();
void func_02065148();
void func_020265f8();
void func_02081c20();
void func_02082800();
void func_0208a3ac();
s32 func_0208aaf0();
void func_0208aafc();
void func_020272a8();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_ov018_021fcf0c(s32 arg0) {
    func_02026eb4(arg0 + 0xC);
    func_ov018_021fcc60(arg0);
    func_020893b4(arg0 + 0x458, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_02065148(arg0);
    func_020265f8(arg0 + 0xC, -1);
    func_020265f8(arg0 + 0xC, 3);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aaf0(&data_02102044, 0, 0);
    func_0208aafc(&data_02102044, 1);
    func_020272a8(arg0 + 0xC);
    return 1;
}
