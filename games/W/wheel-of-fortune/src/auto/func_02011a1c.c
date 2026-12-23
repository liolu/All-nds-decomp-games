/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02011a1c(s32 arg0, s8 arg1) {
    s32 var_r4;
    void *temp_r3;

    var_r4 = 0;
    do {
        temp_r3 = arg0 + (var_r4 * 0x25C);
        var_r4 += 1;
        M2C_FIELD(temp_r3, s8 *, 0x14) = arg1;
    } while (var_r4 < 2);
}
