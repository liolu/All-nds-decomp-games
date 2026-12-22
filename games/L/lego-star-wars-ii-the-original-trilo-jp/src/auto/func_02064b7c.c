/* compiler: 2.0/base */
#include "m2c.h"

u8 func_02064b7c(void *arg0, u8 *arg1) {
    u8 temp_r1;
    u8 var_r2;

    var_r2 = 0;
    if (*arg1 != 0) {
        temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 8);
        var_r2  = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 8);
        if ((u32) var_r2 <= (u32) temp_r1) {
            var_r2 = temp_r1;
        }
    }
    return var_r2;
}
