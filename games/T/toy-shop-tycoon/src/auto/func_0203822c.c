/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
void func_02034824();
s32 func_0201f63c();
void func_0203822c(s32 arg0) {
    s32 var_r4;

    var_r4 = func_0201f654(arg0 + 0x11C);
    if (var_r4 != 0) {
        var_r4 -= 0x10;
    }
    while (var_r4 != 0) {
        func_02034824(var_r4);
        var_r4 = func_0201f63c(var_r4 + 0x10);
        if (var_r4 != 0) {
            var_r4 -= 0x10;
        }
    }
}
