/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020149c0();                         /* extern */
s32 func_02014a14();                             /* extern */

void func_02014a94(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0xC;
    do {
        if (func_02014a14(var_r5) != 0) {
            func_020149c0(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xD8;
    } while (var_r4 < 4);
}
