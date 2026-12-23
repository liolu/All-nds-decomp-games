/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02060b8c();                              /* extern */

s32 func_020d8a84(void) {
    s32 var_r4;

    var_r4 = 1;
    if ((M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) != 0xA1D8753A) && (M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) != 0x53658758)) {
        var_r4 = 0;
    }
    return var_r4;
}
