/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203781c();                                /* extern */
M2C_UNK func_02037860();                    /* extern */
s32 func_020396c4();                             /* extern */

s32 func_0203cdc0(void *arg0) {
    s32 var_r4;

    var_r4 = func_020396c4(0xA4);
    if (var_r4 != 0) {
        var_r4 = func_0203781c();
    }
    func_02037860(var_r4, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x70C));
    return var_r4;
}
