/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0201e9a4();                      /* extern */

void *func_0201e984(void *arg0) {
    void *var_r2;

    var_r2 = arg0;
    do {
        M2C_FIELD(var_r2, s32 *, 0) = 0;
        M2C_FIELD(var_r2, s32 *, 4) = 0;
        var_r2 += 8;
    } while ((u32) var_r2 < (u32) (arg0 + 0x10));
    func_0201e9a4(arg0);
    return arg0;
}
