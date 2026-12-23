/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_02089200(void *arg0) {
    u16 var_r2;

    var_r2 = M2C_FIELD(arg0, u16 *, 0x40);
    if (var_r2 == 0xFFFF) {
        var_r2 = M2C_FIELD(arg0, u16 *, 0x3E);
    }
    return var_r2;
}
