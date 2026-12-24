/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov073_02226e90(void *arg0) {
    u8 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x38) = var_r1;
}
