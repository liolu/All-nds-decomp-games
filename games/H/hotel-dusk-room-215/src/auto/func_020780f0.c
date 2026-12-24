#include "m2c.h"

void func_0206cf30();
void func_0208da50();
extern M2C_UNK data_02107740;

void func_020780f0(s32 arg0, s32 arg1) {
    s32 var_r6;

    func_0206cf30(arg0, arg1);
    var_r6 = 0x28;
    do {
        func_0208da50(&data_02107740, (s16) var_r6, arg1, 0, 0);
        var_r6 += 1;
    } while ((s32) var_r6 <= 0x2D);
}
