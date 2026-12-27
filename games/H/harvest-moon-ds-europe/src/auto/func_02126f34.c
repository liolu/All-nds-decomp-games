#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212515c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0212696c(M2C_UNK, M2C_UNK);
void func_02126998(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022bcb88;

void func_02126f34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;

    var_r1 = 0;
    if (arg2 != 0) {
        var_r1 = func_0212515c((s32) &data_022bcb88, arg0, 1);
    }
    if (arg3 != 0) {
        var_r1 = func_0212515c((s32) &data_022bcb88, arg0, 0);
    }
    if (var_r1 == 0) {
        return;
    }
    func_0212696c(arg1, var_r1);
    func_02126998(arg1, 0, 0);
}
