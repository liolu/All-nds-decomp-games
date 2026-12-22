/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02072984(void *arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r0, s8 *, 0x12) = 0x11;
        var_r0 += 0x18;
    } while (var_r2 < 3);
}
