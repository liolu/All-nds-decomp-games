/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
void func_0205b3bc();
s32 func_0201f63c();
void func_0205b4f8(void *arg0) {
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    var_r4                       = func_0201f654(arg0 + 0x1C);
    while (var_r4 != 0) {
        func_0205b3bc(var_r4);
        var_r4 = func_0201f63c(var_r4);
    }
}
