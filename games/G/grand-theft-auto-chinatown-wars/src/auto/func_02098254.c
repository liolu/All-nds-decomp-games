/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02098158();                         /* extern */

void func_02098254(s32 arg0) {
    s32 var_r5;
    u32 var_r4;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        func_02098158(var_r5);
        var_r4 += 1;
        var_r5 += 0xD8;
    } while (var_r4 < 0x10U);
}
