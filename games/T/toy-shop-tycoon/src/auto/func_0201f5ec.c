/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
void func_0201f66c();
s32 func_0201f63c();
void func_0201f5ec(s32 *arg0, s32 arg1, s32 arg2) {
    s32 tmp_0;
    s32 var_r4;

    var_r4 = func_0201f654(*arg0 + 0x18);
    while (var_r4 != 0) {
        tmp_0 = M2C_FIELD(var_r4, s32 *, 0x10);
        func_0201f66c(arg0, tmp_0, arg1, arg2);
        var_r4 = func_0201f63c(var_r4);
    }
}
