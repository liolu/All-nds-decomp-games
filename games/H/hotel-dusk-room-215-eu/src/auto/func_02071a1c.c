#include "m2c.h"

void func_0206e148();
void func_02080740();
void func_020805dc();
void func_02004fc4();
s32 func_0208f67c();
void func_0208f394();
extern M2C_UNK data_0210ac48;

void func_02071a1c(s32 arg0) {
    s32 var_r7;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    func_0206e148(arg0, 1);
    var_r5 = 0;
    var_r6 = arg0 + 0x4FC;
    do {
        func_02080740(var_r6, 0);
        func_020805dc(var_r6);
        var_r5 += 1;
        var_r6 += 0x68;
    } while (var_r5 < 7);
    var_r4 = 0;
    do {
        func_02004fc4(((struct {
                          u8 p[0x7D4];
                          s32 v[1];
                      } *) (arg0))
                          ->v[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 0xF);
    func_0208f67c(&data_0210ac48, 0xD, 0);
    var_r7 = 0x28;
    do {
        func_0208f394(&data_0210ac48, (s16) var_r7, 1, 0, 0);
        var_r7 += 1;
    } while ((s32) var_r7 <= 0x2D);
}
