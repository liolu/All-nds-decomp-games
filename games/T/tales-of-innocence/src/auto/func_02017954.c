/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013128();                         /* extern */

void func_02017954(s32 arg0) {
    s32 var_r5;
    u32 var_r4;

    var_r4 = 0;
    var_r5 = arg0 + 0x28C;
    do {
        func_02013128(var_r5);
        var_r4 += 1;
        var_r5 += 0x18;
    } while (var_r4 < 4U);
}
