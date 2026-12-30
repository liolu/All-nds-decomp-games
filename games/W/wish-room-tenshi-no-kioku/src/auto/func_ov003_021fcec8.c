#include "m2c.h"

void func_ov003_021fccc0();
s32 func_020893b4();
void func_020079fc();
void func_020079dc();
void func_020840a4();
s32 func_02083870();
void func_0208dd4c();
s32 func_0208de04();
void func_0208b5e4();
void func_0200792c();
void func_0208a3ac();
void func_02082ba8();
void func_0208aafc();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;

s32 func_ov003_021fcec8(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_ov003_021fccc0(arg0);
    func_020893b4(arg0 + 0x97C, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_0208dd4c(&data_021077c0, 0x10, 0);
    func_0208de04(&data_021077c0, 0x10, 0);
    var_r5 = arg0 + 0x8FC;
    var_r4 = 0;
    do {
        func_0208b5e4(var_r5);
        var_r4 += 1;
        var_r5 += 0x20;
    } while (var_r4 < 4);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_02082ba8(&data_0210bc88, 0, 0xC);
    func_02082ba8(&data_0210bc88, 1, 0xC);
    func_0208aafc(&data_02102044, 1);
    return 1;
}
