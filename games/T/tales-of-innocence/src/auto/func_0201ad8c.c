/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201ad8c(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0x64U) {
        var_r1 = 0x64;
    } else if (var_r1 > 0x12CU) {
        var_r1 = 0x12C;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) var_r1;
}
