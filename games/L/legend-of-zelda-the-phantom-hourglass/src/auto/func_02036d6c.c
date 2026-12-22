/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202ab48();                                /* extern */
M2C_UNK func_02038b40();                         /* extern */

void func_02036d6c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if ((func_0202ab48() == 0) || (var_r4 != 5)) {
            func_02038b40(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x28));
        }
        var_r4 += 1;
    } while (var_r4 < 6);
}
