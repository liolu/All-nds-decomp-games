/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d668();
s32 func_0201d63c(s32 arg0) {
    s32 var_r1;
    s32 var_r2;

    var_r1                      = 0;
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    var_r2                      = arg0;
    do {
        var_r1 += 1;
        *(M2C_UNK *) var_r2 = 0;
        var_r2 += 4;
    } while (var_r1 < 8);
    func_0201d668(arg0);
    return arg0;
}
