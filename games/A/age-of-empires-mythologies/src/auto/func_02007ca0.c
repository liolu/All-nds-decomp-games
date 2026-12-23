/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007cd4();                                /* extern */
M2C_UNK func_02007d2c();                      /* extern */

void *func_02007ca0(void *arg0) {
    s32 var_r1;
    s32 var_r2;

    if (func_02007cd4() != 0) {
        return arg0;
    }
    var_r2 = M2C_FIELD(arg0, s32 *, 4);
    var_r1 = 1;
    if ((var_r2 != 0) && (M2C_FIELD(arg0, u16 *, 8) != 0)) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        var_r2 += 2;
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r2;
    func_02007d2c(arg0);
    return arg0;
}
