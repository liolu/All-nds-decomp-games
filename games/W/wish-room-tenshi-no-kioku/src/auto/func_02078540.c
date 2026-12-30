#include "m2c.h"

void func_0206d3ac();
void func_0208db1c();
extern M2C_UNK data_021077c0;

void func_02078540(s32 arg0, s32 arg1) {
    s32 var_r6;

    func_0206d3ac(arg0, arg1);
    var_r6 = 0x28;
    do {
        func_0208db1c(&data_021077c0, (s16) var_r6, arg1, 0, 0);
        var_r6 += 1;
    } while ((s32) var_r6 <= 0x2D);
}
