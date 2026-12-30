#include "m2c.h"

void func_020840a4();
s32 func_02083870(void *, s32, s16);
void func_0200792c();
void func_0206655c();
void func_020bf260();
void func_020079dc();
void func_020bd830();
void func_02081c20();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_0210bc88;

s32 func_0201be2c(s32 arg0) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_020840a4(&data_020fea78, 6, (s16) var_r8, 1, 1);
        func_02083870(&data_020fea78, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 9);
    func_0200792c(&data_020fdf08);
    func_0206655c(arg0 + 0x180);
    func_020bf260();
    func_020079dc(&data_020fdf08);
    func_020bd830(0x0400006C, 0);
    func_020bd830(0x0400106C, 0);
    func_02081c20(&data_0210bc88, 0);
    func_02081c20(&data_0210bc88, 1);
    return 1;
}
