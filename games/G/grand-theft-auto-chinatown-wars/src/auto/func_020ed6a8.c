/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02099ebc();                          /* extern */

u16 func_020ed6a8(void *arg0) {
    u16 var_r2;

    var_r2 = M2C_FIELD(arg0, u16 *, 0x428);
    if (var_r2 == 0xFFFF) {
        var_r2 = func_02099ebc(arg0 + 0x19C);
    }
    return var_r2;
}
