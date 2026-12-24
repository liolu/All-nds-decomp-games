/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov088_02223dec();              /* extern */

void func_ov088_02226610(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        func_ov088_02223dec(var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0x10C;
    } while (var_r4 < 2);
}
