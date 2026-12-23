/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02069cd4();                         /* extern */

void func_02069cfc(s32 arg0, u32 arg1) {
    u32 var_r4;

    var_r4 = 0;
    if (arg1 != 0) {
        do {
            func_02069cd4(arg0);
            var_r4 += 1;
        } while (var_r4 < arg1);
    }
}
