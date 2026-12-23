/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081620();                         /* extern */

void func_02081674(void) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_02081620(var_r4);
        var_r4 += 1;
    } while (var_r4 < 2U);
}
