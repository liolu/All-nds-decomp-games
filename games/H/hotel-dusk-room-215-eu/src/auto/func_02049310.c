#include "m2c.h"

s32 func_02098d00();
void func_020494d0();
extern M2C_UNK data_02107b98;
void func_02049310(s32 arg0, s32 arg1) {
    s32 var_r0;
    var_r0 = 1;
    if (func_02098d00(&data_02107b98) != 0) {
        var_r0 = arg1 == 0;
    } else {
        var_r0 = arg1 == 1;
    }
    if (var_r0) {
    } else {
    }
    if (!var_r0) {
        return;
    }
    var_r0 = 0;
    func_020494d0(arg0);
}
