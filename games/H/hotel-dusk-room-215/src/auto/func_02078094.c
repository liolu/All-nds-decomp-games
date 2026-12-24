#include "m2c.h"

void func_0208dc80();
s32 func_0208dd38(void *, s16, s32);
void func_0206ce70();
extern M2C_UNK data_02107740;

void func_02078094(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0x28;
    do {
        func_0208dc80(&data_02107740, (s16) var_r5, arg1);
        func_0208dd38(&data_02107740, var_r5, arg1);
        var_r5 += 1;
    } while ((s32) var_r5 <= 0x2D);
    func_0206ce70(arg0, arg1);
}
