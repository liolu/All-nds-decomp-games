#include "m2c.h"

s32 func_0203b150(M2C_UNK);
s32 func_0203b1dc(M2C_UNK);
M2C_UNK func_0203b29c(M2C_UNK, s32);

void func_0203b268(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r1;

    var_r1 = func_0203b150(arg1);
    if (var_r1 < 0) {
        var_r1 = func_0203b1dc(arg1);
    }
    func_0203b29c(arg0, var_r1);
}
