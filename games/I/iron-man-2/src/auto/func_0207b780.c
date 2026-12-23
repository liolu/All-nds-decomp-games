/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02165670();                        /* extern */

void func_0207b780(s32 *arg0, void *arg1) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg1, void **, 0x20);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    *arg0 = func_02165670(0x1000, M2C_FIELD(var_r1, s32 *, 0x78));
}
