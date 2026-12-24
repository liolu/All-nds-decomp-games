/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
s32 func_0201f63c();
void func_0201f66c(M2C_UNK arg0, void *arg1, M2C_UNK (*arg2)(void *, M2C_UNK), M2C_UNK arg3) {
    void *tmp_0;
    s32 var_r4;

    var_r4 = func_0201f654(M2C_FIELD(arg1, s32 *, 0x30) + 0x18);
    while (var_r4 != 0) {
        tmp_0 = M2C_FIELD(var_r4, void **, 0x10);
        func_0201f66c(arg0, tmp_0, arg2, arg3);
        var_r4 = func_0201f63c(var_r4);
    }
    arg2(arg1, arg3);
}
