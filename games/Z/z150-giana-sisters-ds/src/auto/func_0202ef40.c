/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0202ef40(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x63U) {
        var_r1 = 0x63;
    }
    M2C_FIELD(arg0, s8 *, 0x14) = (s8) var_r1;
}
