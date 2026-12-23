/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201af6c(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0xC8U) {
        var_r1 = 0xC8;
    }
    M2C_FIELD(arg0, s8 *, 0xE6) = (s8) var_r1;
}
