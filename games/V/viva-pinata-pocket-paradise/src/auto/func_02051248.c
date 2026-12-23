/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02051264();                         /* extern */

void func_02051248(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    if (arg1 > 0) {
        do {
            func_02051264(var_r5);
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < arg1);
    }
}
