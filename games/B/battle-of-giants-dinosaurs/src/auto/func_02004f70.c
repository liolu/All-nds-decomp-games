/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02004fc4();                    /* extern */

void func_02004f70(s32 arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02004fc4(arg0 + 4 + (var_r5 * 0xCC), arg1);
        var_r5 += 1;
    } while (var_r5 < 5);
}
