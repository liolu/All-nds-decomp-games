/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02051704();                            /* extern */

void *func_0206efd8(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0xE4) != 0) {
        func_02051704();
    }
    var_r4 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xE8) != 0) {
            func_02051704();
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    return arg0;
}
