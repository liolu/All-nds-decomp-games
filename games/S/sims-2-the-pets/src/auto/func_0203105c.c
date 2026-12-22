/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02030b8c();                         /* extern */

void func_0203105c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02030b8c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4));
        var_r4 += 1;
    } while (var_r4 < 0xC);
}
