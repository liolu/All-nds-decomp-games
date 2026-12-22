/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02050e34();                      /* extern */

void *func_0205476c(void *arg0) {
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_r5                    = arg0 + 8;
    do {
        func_02050e34(var_r5);
        var_r5 += 0x10;
    } while (var_r5 != (arg0 + 0x2008));
    return arg0;
}
