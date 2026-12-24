/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202c36c(void *arg0) {
    s8 var_r3;

    var_r3 = 1;
    if ((4 & M2C_FIELD(arg0, u8 *, 0x59)) != 4) {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xB9) = var_r3;
}
