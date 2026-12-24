/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b45f4();
M2C_UNK func_020b4604();
void func_ov072_02222674(unsigned int arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    var_r4 = 0;
    var_r5 = (arg0 + 0x1C) + (0x1C * arg1);
    do {
        if (func_020b45f4(var_r5) != 0) {
            func_020b4604(var_r5, 0);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 7);
}
