/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 *func_ov052_0222240c();                  /* extern */

void func_ov052_02223ee0(s32 arg0) {
    s32 var_r5;
    s8 *temp_r0;

    var_r5 = 0;
    do {
        temp_r0 = func_ov052_0222240c(arg0 + 0x1C, var_r5);
        var_r5 += 1;
        *temp_r0 = 0;
    } while (var_r5 < 6);
}
