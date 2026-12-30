#include "m2c.h"

void func_0208dd4c();
s32 func_0208de04(void *, s16, s32);
void func_0206d2ec();
extern M2C_UNK data_021077c0;

void func_020784e4(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0x28;
    do {
        func_0208dd4c(&data_021077c0, (s16) var_r5, arg1);
        func_0208de04(&data_021077c0, var_r5, arg1);
        var_r5 += 1;
    } while ((s32) var_r5 <= 0x2D);
    func_0206d2ec(arg0, arg1);
}
