/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202dc08();                      /* extern */
M2C_UNK func_02051464();                      /* extern */

void func_0202dbe4(void *arg0, s32 arg1) {
    s32 var_r0;

    if (0x80 & M2C_FIELD(arg0, s32 *, 0x44)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 != var_r0) {
        func_02051464(arg0);
        func_0202dc08(arg0);
    }
}
