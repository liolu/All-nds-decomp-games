/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080b44();                             /* extern */
M2C_UNK func_02080be8();                         /* extern */
M2C_UNK func_02080ec8();                         /* extern */

void func_02081198(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if (func_02080b44(var_r5) != 0) {
            func_02080ec8(var_r5);
            func_02080be8(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 0x20);
}
