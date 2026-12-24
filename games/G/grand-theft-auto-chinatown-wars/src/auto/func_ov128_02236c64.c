/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov128_02236e08();
void func_ov128_02236c64(s32 arg0) {
    u32 var_r4;
    s32 var_r5;
    var_r4 = 0;
    var_r5 = arg0 - -0xA8;
    do {
        func_ov128_02236e08(var_r5);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 4U);
}
