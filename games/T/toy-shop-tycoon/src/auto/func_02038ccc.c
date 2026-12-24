/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
s32 func_02036348();
s32 func_0201f63c();
s32 func_02038ccc(s32 arg0) {
    s32 var_r4;

    var_r4 = func_0201f654(arg0 + 0x11C);
    if (var_r4 != 0) {
        var_r4 -= 0x10;
    }
    while (var_r4 != 0) {
        if (func_02036348(var_r4) != 0) {
            return 1;
        }
        var_r4 = func_0201f63c(var_r4 + 0x10);
        if (var_r4 != 0) {
            var_r4 -= 0x10;
        }
    }
    return 0;
}
